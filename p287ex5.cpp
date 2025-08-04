#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    while (cin >> str) {
        if (str[0] == '-') {
            cout << str.length() - 1;
        } else {
            cout << str.length();
        }
        cout << "\n";
    }
}