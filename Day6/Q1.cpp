
#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<int, vector<int>> adj;
    string s;

    while (getline(cin, s)) {
        if (s.empty()) continue;

        int pos = s.find('-');
        int u = stoi(s.substr(0, pos));

        stringstream ss(s.substr(pos + 1));
        string x;

        while (getline(ss, x, ',')) {
            int v = stoi(x);
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    queue<int> q;
    unordered_map<int, int> dist;

    for (auto &p : adj) {
        if (p.second.size() < 4) {
            dist[p.first] = 0;
            q.push(p.first);
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (!dist.count(v)) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    int ans = -1, mx = -1;

    for (auto &p : dist) {
        if (p.second > mx) {
            mx = p.second;
            ans = p.first;
        }
    }

    cout << ans << endl;

    return 0;
}
