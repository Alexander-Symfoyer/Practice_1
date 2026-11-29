#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* O(nm)

int length = 0;
string sub = "";

void lcs(const string& A, const string& B) {
    const int n = A.size();
    const int m = B.size();

    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (A[i-1] == B[j-1]) {
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }

    length = dp[n][m];

    int i = n; 
    int j = m;
    while (i > 0 && j > 0) {
        if (A[i-1] == B[j-1]) {
            sub += A[i-1];
            i--;
            j--;
        }
        else if (dp[i-1][j] > dp[i][j-1]) {
            i--;
        }
        else {
            j--;
        }
    }

    reverse(sub.begin(), sub.end());

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string A, B;
    cin >> A >> B;
    lcs(A, B);
    cout << length << " " << sub << '\n';
}