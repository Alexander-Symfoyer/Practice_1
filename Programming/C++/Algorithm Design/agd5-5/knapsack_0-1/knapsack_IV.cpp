#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* Bottom-up approach
//* O(nW)
//? K[*][0] && k[0][*] = 0

int knapsack(int W, const vector<int>& w, const vector<int>& p) {
    int n = w.size();
    vector<vector<ll>> K(n+1, vector<ll>(W+1, 0));
    for (int a = 1; a <= n; a++) {
        for (int b = 1; b <= W; b++) {
            if (w[a-1] > b) {
                K[a][b] = K[a-1][b];
            }
            else {
                K[a][b] = max(K[a-1][b-w[a-1]] + p[a-1], K[a-1][b]);
            }
        }
    }
    return K[n][W];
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
    
    cout << knapsack(W, w, p);

}