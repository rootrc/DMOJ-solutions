#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    if (str[0] + str[1] + str[2] == str[4] + str[5] + str[6] && str[4] + str[5] + str[6] == str[8] + str[9] + str[10] + str[11] - '0') {
        cout << "Goony!\n";
    } else {
        cout << "Pick up the phone!\n";
    }
}