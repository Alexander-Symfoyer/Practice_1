#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* Divide and conquer approach
//* Cost = Pl * Pi+1 * Pr+1
//* O(3^n)

int mcm(int l, int r, vector<int>& arr) {
    if (l < r) {
        int min_cost = INT_MAX;
        for (int i = l; i < r; i++) {
            int my_cost = (
                mcm(l, i, arr) +        //* Left-side
                mcm(i+1, r, arr) +      //* Right-side
                (arr[l] * arr[i+1] * arr[r+1])
            );
            
            min_cost = min(my_cost, min_cost);
        }
        return min_cost;
    }
    else return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l, r;
    cin >> l >> r;
    vector<int> arr;    //* Stores dimension of matrix

    cout << mcm(l, r, arr);
}