#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* Bottom-up approach
//* O(n^3) && O(n^2)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> arr[i];
    }

    vector<vector<ll>> dp(n, vector<ll>(n, 0));

    // len = length of matrix chain
    for (int len = 2; len <= n; len++) {
        for (int l = 0; l + len <= n; l++) {
            int r = l + len - 1;

            dp[l][r] = LLONG_MAX;

            for (int k = l; k < r; k++) {
                ll cost = (
                    dp[l][k] +
                    dp[k + 1][r] +
                    1LL * arr[l] * arr[k + 1] * arr[r + 1]
                );

                dp[l][r] = min(dp[l][r], cost);
            }
        }
    }

    cout << dp[0][n - 1];
}