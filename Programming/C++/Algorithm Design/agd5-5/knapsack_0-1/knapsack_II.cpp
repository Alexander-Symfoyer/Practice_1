#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int soln = INT_MIN;
//* O(2^n);

int knapsack(
    const int& W, vector<int>& w,
    vector<int>& p, int index, 
    int remain
) {
    if (index == w.size()) return 0;
    if (remain >= w[index]) {
        int r1 = knapsack(W, w, p, index+1, remain);
        int r2 = knapsack(W, w, p, index+1, remain - w[index]) + p[index];
        soln = max(r1, r2);
    }
    else {
        return knapsack(W, w, p, index+1, remain);
    }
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

    knapsack(W, w, p, 0, W);
    cout << soln;
}