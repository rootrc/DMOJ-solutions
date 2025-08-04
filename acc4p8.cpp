#include <bits/stdc++.h>

using namespace std;

long long cnt[4];

long long f(string str) {
    memset(cnt, 0, 16);
    for (int i = 0; i < str.size(); i++) {
        for (int j = 3; j >= 0; j--) {
            if (str[i] == "DMOJ"[j]) {
                if (!j) {
                    cnt[j]++;
                } else {
                    cnt[j] += cnt[j - 1];
                }
            }
        }
    }
    return cnt[3];
}