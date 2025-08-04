#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    for (char c: str) {
        if (64 < c && c < 96) {
            cout << c;
        }
    }
    cout << "\n";
}