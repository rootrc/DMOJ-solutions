#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    getline(cin, str);
    while (getline(cin, str)) {
        for (char c: str) {
            cout << (char) tolower(c);
        }
        cout << "\n";
    }
}