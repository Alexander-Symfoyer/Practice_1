#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int maximum = INT_MIN;
//* O(2^n * n)

void knapsack(
    const int& w, const int& n, 
    int index, vector<int>& weights, 
    vector<int>& prices, vector<bool>& pick
) {
    if (index == n) {
        int sum_price = 0;
        int sum_weight = 0;

        for (int i = 0; i < n; i++) {
            if (pick[i]) {
                sum_price += prices[i];
                sum_weight += weights[i];
            }
        }

        if (sum_weight <= w && sum_price > maximum) {
                maximum = sum_price;
            }
        
        return;
    }

    pick[index] = 0;
    knapsack(w, n, index+1, weights, prices, pick);
    pick[index] = 1;
    knapsack(w, n, index+1, weights, prices, pick);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int w, n;
    cin >> w >> n;
    vector<int> weights(n);
    vector<int> prices(n);
    vector<bool> pick(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> weights[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    knapsack(w, n, 0, weights, prices, pick);
    cout << maximum << '\n';
}