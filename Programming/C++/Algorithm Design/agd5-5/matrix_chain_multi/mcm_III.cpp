#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* Top-down approach
//* O(n^3) && O(n^2)

ll mcm(int l, int r, vector<int>& arr,
    vector<vector<ll>>& dp) {

    // Base Case
    if (l == r) return 0;

    // Check if already calculated
    if (dp[l][r] != -1) {
        return dp[l][r];
    }

    ll min_cost = LLONG_MAX;

    // Try every possible partition
    for (int i = l; i < r; i++) {
        ll my_cost = (
            mcm(l, i, arr, dp) +
            mcm(i + 1, r, arr, dp) +
            1LL * arr[l] * arr[i + 1] * arr[r + 1]
        );

        min_cost = min(my_cost, min_cost);
    }

    // Store the result
    return dp[l][r] = min_cost;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> arr[i];
    }

    vector<vector<ll>> dp(n, vector<ll>(n, -1));

    cout << mcm(0, n - 1, arr, dp);
}