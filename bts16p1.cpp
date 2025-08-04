#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    getline(cin, str);
    int lo = 0;
    int up = 0;
    for (int i = 0; i < str.size(); i++) {
        if (islower(str[i])) {
            lo++;
        } else if (isupper(str[i])) {
            up++;
        }
    }
    if (up > lo) {
        transform(str.begin(), str.end(), str.begin(), ::toupper);
    } else if (lo > up) {
        transform(str.begin(), str.end(), str.begin(), ::tolower);
    }
    cout << str << "\n";
}