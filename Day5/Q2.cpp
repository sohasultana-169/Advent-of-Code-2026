
#include <bits/stdc++.h>
using namespace std;

int apply(int x, string b) {
    long long y = x;

    if (b == "oct") {
        if (x == 0) return 0;

        string s = "";
        int n = x;

        while (n > 0) {
            s += char('0' + n % 8);
            n /= 8;
        }

        reverse(s.begin(), s.end());
        y = stoll(s);
    }
    else if (b == "bksp") {
        y = x / 10;
    }
    else if (b[0] == '*') {
        y = 1LL * x * stoll(b.substr(1));
    }
    else if (b[0] == '/') {
        y = x / stoll(b.substr(1));
    }
    else if (b.find("->") != string::npos) {
        int a = b[0] - '0';
        int c = b[3] - '0';

        string s = to_string(x);

        for (char &ch : s) {
            if (ch - '0' == a)
                ch = char('0' + c);
        }

        y = stoll(s);
    }
    else {
        string s = to_string(x);

        if (x == 0) s = b;
        else s += b;

        y = stoll(s);
    }

    if (y > 9999) return x;

    return (int)y;
}

int main() {
    vector<string> buttons;
    string s;

    while (cin >> s) {
        if (s.front() == '[' && s.back() == ']')
            buttons.push_back(s.substr(1, s.size() - 2));
    }

    vector<bool> visited(10000, false);
    queue<int> q;

    visited[0] = true;
    q.push(0);

    long long ans = 0;

    while (!q.empty()) {
        int x = q.front();
        q.pop();

        ans += x;

        for (string b : buttons) {
            int y = apply(x, b);

            if (!visited[y]) {
                visited[y] = true;
                q.push(y);
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
