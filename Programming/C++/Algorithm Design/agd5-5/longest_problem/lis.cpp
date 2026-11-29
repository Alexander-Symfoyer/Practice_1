#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* O(nm)

int length = 0;
string sub = "";

void lcs(const vector<int>& A, const vector<int>& B) {
    const int n = A.size();

    vector<vector<int>> dp(n+1, vector<int>(n+1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (A[i-1] == B[j-1]) {
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }

    length = dp[n][n];

    int i = n; 
    int j = n;
    while (i > 0 && j > 0) {
        if (A[i-1] == B[j-1]) {
            sub += to_string(A[i-1]);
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

    int n;
    cin >> n;
    vector<int> B(n);
    for (int i = 0; i < n; i++) {
        cin >> B[i];
    }
    
    vector<int> A = B;
    sort(B.begin(), B.end());
    
    lcs(A, B);
    cout << length << " " << sub << '\n';
}