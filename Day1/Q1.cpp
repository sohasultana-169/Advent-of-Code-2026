#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<long long, int> freq;
    long long x;

    while (cin >> x) {
        freq[x]++;
    }

    vector<pair<int, long long>> v;

    for (auto p : freq) {
        v.push_back({p.second, p.first});
    }

    sort(v.begin(), v.end());

    long long ans = 1;
    int n = v.size();

    for (int i = n - 1; i >= n - 3; i--) {
        ans *= v[i].second;
    }

    cout << "Part 1: " << ans << endl;

    return 0;
}
