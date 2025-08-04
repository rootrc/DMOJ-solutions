#include <bits/stdc++.h>
using namespace std;

string str;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> str;
    for (int i = str.length() - 1; i >=0; i--) {
        cout << str[i] << "\n";
    }
}