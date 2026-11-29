#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* Bottom-up approach
//* O(nW)
//? K[*][0] && k[0][*] = 0

int mnc(const int& W, const int& n, const vector<int>& D) {
    const ll INF = LLONG_MAX / 2;
    vector<vector<ll>> K(n+1, vector<ll>(W+1, INF));
    //! K[0][b] = INF

    for (int a = 0; a <= n; a++) {
        K[a][0] = 0;
    }

    for (int a = 1; a <= n; a++) {
        for (int b = 1; b <= W; b++) {
            if (D[a-1] > b) {
                K[a][b] = K[a-1][b];
            }
            else {
                K[a][b] = min(K[a][b-D[a-1]] + 1, K[a-1][b]);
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
    vector<int> D(n);
    for (int i = 0; i < n; i++) {
        cin >> D[i];
    }

    cout << mnc(W, n, D);

}