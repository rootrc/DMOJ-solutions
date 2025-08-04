#include <bits/stdc++.h>

using namespace std;

string str;
long long cnt[3];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    for (int i = 0; i < str.size(); i++) {
        for (int j = 3; j >= 0; j--) {
            if (str[i] == "love"[j]) {
                if (!j) {
                    cnt[j]++;
                } else {
                    cnt[j] += cnt[j - 1];
                }
            }
        }
    }
    cout << cnt[3] << "\n";
}