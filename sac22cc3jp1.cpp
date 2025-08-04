#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    if (str.find("demello") == string::npos) {
        cout << "what are we going to do?\n";
    } else {
        cout << "liar\n";
    }
}