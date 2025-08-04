#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

string str;
unordered_set<int> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    if (str.length() < 4) {
        cout << str << "\n";
        return 0;
    }
    for (int i = 0; i < str.length() - 3; i++) {
        if (str.substr(i, 4) == "bull") {
            s.insert(i + 1);
        }
    }
    for (int i = 0; i < str.length(); i++) {
        if (s.find(i) == s.end()) {
            cout << str[i];
        }
    }
    cout << "\n";
}