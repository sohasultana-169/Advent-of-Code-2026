
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> grid;
    string s;

    while (cin >> s) {
        grid.push_back(s);
    }

    int n = grid.size();
    int m = grid[0].size();

    vector<pair<int, int>> trees;
    unordered_set<long long> treeSet;

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (grid[r][c] == '#') {
                trees.push_back({r, c});
                treeSet.insert(1LL * r * m + c);
            }
        }
    }

    set<array<pair<int, int>, 4>> squares;

    int T = trees.size();

    for (int i = 0; i < T; i++) {
        for (int j = i + 1; j < T; j++) {

            int r1 = trees[i].first;
            int c1 = trees[i].second;

            int r2 = trees[j].first;
            int c2 = trees[j].second;

            int dx = r2 - r1;
            int dy = c2 - c1;

            for (int sign : {-1, 1}) {

                int r3 = r1 - sign * dy;
                int c3 = c1 + sign * dx;

                int r4 = r2 - sign * dy;
                int c4 = c2 + sign * dx;

                if (r3 < 0 || r3 >= n ||
                    c3 < 0 || c3 >= m ||
                    r4 < 0 || r4 >= n ||
                    c4 < 0 || c4 >= m) {
                    continue;
                }

                long long p3 = 1LL * r3 * m + c3;
                long long p4 = 1LL * r4 * m + c4;

                if (treeSet.count(p3) && treeSet.count(p4)) {

                    array<pair<int, int>, 4> square = {{
                        {r1, c1},
                        {r2, c2},
                        {r3, c3},
                        {r4, c4}
                    }};

                    sort(square.begin(), square.end());
                    squares.insert(square);
                }
            }
        }
    }

    cout << squares.size() << endl;

    return 0;
}
