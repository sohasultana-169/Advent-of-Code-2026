#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int total = 0;

    while (cin >> s) {
        int n = s.size();

        for (int k = 1; k <= n; k++) {
            vector<char> pattern(k, '?');
            bool valid = true;

            for (int i = 0; i < n; i++) {
                if (s[i] == '?') continue;

                int pos = i % k;

                if (pattern[pos] == '?')
                    pattern[pos] = s[i];
                else if (pattern[pos] != s[i]) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                total += k;
                break;
            }
        }
    }

    cout << total << endl;

    return 0;
}
