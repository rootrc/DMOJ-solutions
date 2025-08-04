#include <bits/stdc++.h>

using namespace std;

int N, M;
unordered_set<string> words;
int minLength;
string ans;
string str;

void f(int l, int r, int cnt, string output) {
    if (cnt >= minLength || r - l > 20) {
        return;
    }
    // cout << l << " " << r << "\n";
    // cout << str.substr(l, r - l) << "\n";
    if (r == str.length()) {
        if (words.count(str.substr(l, r - l))) {
            minLength = min(minLength, cnt + 1);
            ans = output;
        }
        return;
    }
    if (words.count(str.substr(l, r - l))) {
        f(r, r + 1, cnt + 1, output + " " + str[r]);
    }
    f(l, r + 1, cnt, output + str[r]);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> str;
        words.insert(str);
    }
    cin >> M;
    for (int i = 0; i < M; i++) {
        cin >> str;
        minLength = INT_MAX;
        f(0, 0, 0, "");
        if (minLength != INT_MAX) {
            cout << ans << "\n";
        } else {
            cout << "***" << str << "\n";
        }
    }
}