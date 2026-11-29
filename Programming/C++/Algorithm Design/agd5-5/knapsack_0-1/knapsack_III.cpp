#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* Top-down approach
//* O(nW)

int knapsack(
    int a, int b,
    vector<int>& w, vector<int>& p,
    vector<vector<int>>& dp
) {
    if (a == 0 || b == 0) return 0;
    if (dp[a][b] != -1) return dp[a][b];

    if (w[a-1] > b) {
        return dp[a][b] = knapsack(a-1, b, w, p, dp);
    }

    int pick = knapsack(a-1, b - w[a-1], w, p, dp) + p[a-1];
    int not_pick(knapsack(a-1, b, w, p, dp));

    return dp[a][b] = max(pick, not_pick);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int W, n;
    cin >> W >> n;
    vector<int> w(n);
    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> w[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    
    vector<vector<int>> dp(n+1, vector<int>(W + 1, -1));
    cout << knapsack(n, W, w, p, dp);
}