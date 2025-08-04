#include <bits/stdc++.h>

using namespace std;

char x;
string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> x;
    getline(cin, str);
    getline(cin, str);
    cout << str << "\n";
    int cnt = 0;
    for (char c: str) {
        if (tolower(x) == tolower(c)) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}