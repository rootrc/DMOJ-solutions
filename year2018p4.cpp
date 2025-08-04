#include <bits/stdc++.h>

using namespace std;

#define MAX 200

string s1;
string s2;
bool dp[20][2][2][170];
bool arr[170];

void f(int pos, bool s1tight, bool s2tight, int sum) {
    if (pos == s2.size()) {
        arr[sum] = true;
        return;
    }
    if (dp[pos][s1tight][s2tight][sum]) return;
    dp[pos][s1tight][s2tight][sum] = true;
    int l = 0;
    if (s1tight) {
        l = s1[pos] - '0';
    }
    int r = 9;
    if (s2tight) {
        r = s2[pos] - '0';
    }
    for (int i = l; i <= r; i++) {
        f(pos + 1, s1tight && (i == l), s2tight && (i == r), sum + i);
    }
}

int main() {
    cin >> s1 >> s2;
    while (s1.size() < s2.size()) {
        s1 = "0" + s1;
    }
    f(0, 1, 1, 0);
    int cnt = 0;
    for (int i = 0; i < 170; i++) {
        cnt += arr[i] > 0;
    }
    cout << cnt << "\n";
}