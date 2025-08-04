#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    for (char c: "abcdefghijklmnopqrstuvwxyz") {
        if (str.find(c) == string::npos) {
            cout << c << "\n";
            return 0;
        }
    }
}