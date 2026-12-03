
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

    long long ans = 0;

    for (int r1 = 0; r1 < n; r1++) {
        for (int r2 = r1 + 1; r2 < n; r2++) {
          
            int d = r2 - r1;

            
            for (int c1 = 0; c1 + d < m; c1++) {

                
                int c2 = c1 + d;

                
                if (grid[r1][c1] == '#' &&
                    grid[r1][c2] == '#' &&
                    grid[r2][c1] == '#' &&
                    grid[r2][c2] == '#') {

                    ans++;
                }
            }
        }
    }

    cout <<"ans : " << ans << endl;

    return 0;
}
