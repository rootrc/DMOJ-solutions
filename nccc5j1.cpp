#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    if (str.find("CCC") == string::npos) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}