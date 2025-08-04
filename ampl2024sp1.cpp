#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    if (str == "Saturday" || str == "Sunday") {
        cout << "NO\n";
    } else {
        cout << "YES\n";
    }
}