#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//* O(n log n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double W, n;
    cin >> W >> n;
    
    vector<pair<double, double>> items(n);

    for (int i = 0; i < n; i++) {
        cin >> items[i].first >> items[i].second;
    }

    sort(items.begin(), items.end(), [](auto a, auto b) {
        return a.second / a.first > b.second / b.first;
    });     //! value / weight (sort by ratio)
            //? value per weight

    double total_value = 0;
    for (int i = 0; i < n; i++) {
        if (W <= 0) break;
        
        double weight = items[i].first;
        double value = items[i].second;

        if (weight <= W) {
            W -= weight;
            total_value += value;
        }
        else {
            total_value += (value / weight) * W;
            W = 0;
        }
    }

    cout << fixed << setprecision(2) << total_value <<  '\n';

}