#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    if (str.size() != 5) {
        cout << "bad\n";
        return 0;
    }
    int cnt = 0;
    string vowels = "aeiouy";
    for (char c: str) {
        if (vowels.find(c) != string::npos) {
            cnt++;
        }
    }
    if (cnt >= 2) {
        cout << "good\n";
    } else {
        cout << "bad\n";
    }
}