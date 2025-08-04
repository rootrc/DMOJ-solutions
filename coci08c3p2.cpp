#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    string vowels = "aeiou";
    string ans = "";
    while (cin >> str) {
        int i = 2;
        for (; i < str.length(); i++) {
            ans += str[i - 2];
            if (vowels.find(str[i - 2]) != string::npos && str[i - 1] == 'p' &&
                vowels.find(str[i]) != string::npos) {
                i += 2;
            }
        }
        i -= 2;
        for (; i < str.length(); i++) {
            ans += str[i];
        }
        ans += " ";
    }
    cout << ans << "\n";
}