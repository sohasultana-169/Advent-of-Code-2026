
#include <bits/stdc++.h>
using namespace std;

unordered_map<int, vector<int>> adj;

unordered_map<int, int> bfs(int start) {
    unordered_map<int, int> dist;
    queue<int> q;

    dist[start] = 0;
    q.push(start);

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

    return dist;
}

int main() {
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

    int n = adj.size();
    int N = round(sqrt(n));

    vector<int> corners;

    for (auto &p : adj) {
        if (p.second.size() == 2) {
            corners.push_back(p.first);
        }
    }

    int A = corners[0];

    auto da = bfs(A);

    int side = INT_MAX;

    for (int c : corners) {
        if (c != A)
            side = min(side, da[c]);
    }

    int B = -1, C = -1;

    for (int i = 0; i < corners.size(); i++) {
        for (int j = i + 1; j < corners.size(); j++) {
            int u = corners[i];
            int v = corners[j];

            if (u == A || v == A) continue;

            if (da[u] == side && da[v] == side) {
                auto d = bfs(u);

                if (d[v] == 2 * side) {
                    B = u;
                    C = v;
                    break;
                }
            }
        }

        if (B != -1) break;
    }

    auto db = bfs(B);
    auto dc = bfs(C);

    auto getPos = [&](int id) {
        int x = (da[id] - db[id] + side) / 2;
        int y = (da[id] - dc[id] + side) / 2;
        return make_pair((double)x, (double)y);
    };

    auto p1 = getPos(1);
    auto p2 = getPos(2);
    auto p3 = getPos(3);
    auto pt = getPos(2026);

    double x1 = p1.first, y1 = p1.second;
    double x2 = p2.first, y2 = p2.second;
    double x3 = p3.first, y3 = p3.second;
    double xt = pt.first, yt = pt.second;

    double dx = x2 - x1;
    double dy = y2 - y1;

    double ex = x3 - x1;
    double ey = y3 - y1;

    double det = dx * ey - ex * dy;

    double tx = xt - x1;
    double ty = yt - y1;

    double a = (tx * ey - ty * ex) / det;
    double b = (dx * ty - dy * tx) / det;

    double X = 47 + a * (29 - 47) + b * (56 - 47);
    double Y = 30 + a * (59 - 30) + b * (35 - 30);

    cout << llround(X) << "," << llround(Y) << endl;

    return 0;
}
