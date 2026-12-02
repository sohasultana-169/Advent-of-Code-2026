
#include <bits/stdc++.h>
using namespace std;

long long totalDistance(string s) {
    vector<int> freq(6, 0);
    string colors = "roygbv";

    for (char ch : s) {
        freq[colors.find(ch)]++;
    }

    int curr = 0;  
    long long result = 0;

    for (int i = 0; i < s.size(); i++) {
        int maxDist = -1;
        int bestColor = -1;

        for (int j = 0; j < 6; j++) {
            if (freq[j] == 0)
                continue;

            int dist = (j - curr + 5) % 6 + 1;

            if (dist > maxDist) {
                maxDist = dist;
                bestColor = j;
            }
        }

        result += maxDist;
        freq[bestColor]--;
        curr = bestColor;
    }

    return result;
}

int main() {
    string input;
    cout<<"Input string : ";
    cin>> input;
    cout<<endl;

    cout << totalDistance(input) << endl;

    return 0;
}
