#include <bits/stdc++.h>
using namespace std;

long long apply(long long x, string b) {
    if (b == "oct") {
        if (x == 0) return 0;
        string s = "";
        while (x > 0) {
            s += char('0' + x % 8);
            x /= 8;
        }
        reverse(s.begin(), s.end());
        return stoll(s);
    }

    if (b == "bksp") return x / 10;

    if (b[0] == '*') return x * stoll(b.substr(1));

    if (b[0] == '/') return x / stoll(b.substr(1));

    if (b.find("->") != string::npos) {
        int a = b[0] - '0';
        int c = b[3] - '0';

        string s = to_string(x);

        for (char &ch : s) {
            if (ch - '0' == a) ch = char('0' + c);
        }

        return stoll(s);
    }

    string s = to_string(x);

    if (x == 0) s = b;
    else s += b;

    return stoll(s);
}

int main() {
    vector<string> buttons;
    string s;

    while (cin >> s) {
        if (s.front() == '[' && s.back() == ']')
            buttons.push_back(s.substr(1, s.size() - 2));
    }

    set<long long> seen;
    seen.insert(0);

    vector<long long> current = {0};

    for (int i = 0; i < 3; i++) {
        vector<long long> next;

        for (long long x : current) {
            for (string b : buttons) {
                long long y = apply(x, b);

                if (seen.insert(y).second) {
                    next.push_back(y);
                }
            }
        }

        current = next;
    }

    long long ans = 0;

    for (long long x : seen) {
        ans += x;
    }

    cout << ans << '\n';

    return 0;
}
