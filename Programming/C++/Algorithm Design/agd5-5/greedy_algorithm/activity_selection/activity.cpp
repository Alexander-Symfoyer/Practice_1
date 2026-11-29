#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//* O(n log n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<pair<int,int>> jobs(n);
    for (int i = 0; i < n; i++) {
        cin >> jobs[i].first >> jobs[i].second;
    }

    sort(jobs.begin(), jobs.end(), [](auto a, auto b) {
        return a.second < b.second;
    });

    int last = 0;
    int count = 0;
    vector<pair<int,int>> soln;

    for (auto job : jobs) {
        if (job.first >= last) {
            count++;
            last = job.second;
            soln.push_back({job.first, job.second});
        }
    }

    cout << count << '\n';
    for (auto p : soln) {
        cout << p.first << " " << p.second << '\n';
    }

}