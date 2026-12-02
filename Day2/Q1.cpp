#include <bits/stdc++.h>
using namespace std;


long long totalDistance(string s) {
    int curr = 0;
    long long total = 0;
    string temp = "roygbv";

    for (char ch : s) {
        int steps = 0;

        do {
            curr = (curr + 1) % 6;
            total++;
        } while (temp[curr] != ch);
    }

    return total;
}


int main()
{
    string input;
    cout<<"Input string : ";
    cin>> input;
    cout<<endl;
    
    cout<<totalDistance(input);

    return 0;
}
