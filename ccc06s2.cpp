#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

string str1, str2, str3;
unordered_map<char, char> m;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    getline(cin, str1);
    getline(cin, str2);
    getline(cin, str3);
    for (int i = 0; i < str1.length(); i++) {
        m[str2[i]] = str1[i];
    }
    char missing;
    if (m.size() == 26) {
        unordered_set<char> s;
        s.insert(' ');
        for (int i = 65; i <= 90; i++) {
            s.insert(i);
        }
        for (const auto&[key, value] : m) {
            s.erase(value);
        }
        for (char c: s) {
            missing = c;
        }
    }
    for (char c : str3) {
        if (m.find(c) != m.end()) {
            cout << m[c];
        } else if (m.size() == 26) {
            cout << missing;
        } else {
            cout << '.';
        }
    }
    cout << "\n";
}