#include <bits/stdc++.h>

using namespace std;

#define MAX 100

string str;
long long N;
vector<pair<char, long long>> v;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str >> N;
    char c;
    string s;
    long long cnt = 0;
    for (int i = 0; i < str.length(); i++) {
        if ('0' <= str[i] && str[i] <= '9') {
            s += str[i];
        } else {
            if (s != "") {
                v.push_back({c, stoll(s)});
                cnt += stoll(s);
            }
            c = str[i];
            s = "";
        }
    }
    if (s != "") {
        v.push_back({c, stoll(s)});
        cnt += stoll(s);
    }
    N %= cnt;
    for (auto &[c, s]: v) {
        N -= s;
        if (N < 0) {
            cout << c << "\n";
            return 0;
        }
    }
    cout << v.back().first << "\n";
}