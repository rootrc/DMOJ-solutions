#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cout << "Ready\n";
    while (getline(cin, str)) {
        if (str == "  ") {
            break;
        }
        if ((str[0] == 'b' && str[1] == 'd') || (str[1] == 'b' && str[0] == 'd')) {
            cout << "Mirrored pair\n";
        } else if ((str[0] == 'p' && str[1] == 'q') || (str[1] == 'p' && str[0] == 'q')) {
            cout << "Mirrored pair\n";
        } else {
            cout << "Ordinary pair\n";
        }
    }
}