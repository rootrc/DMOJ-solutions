#include <bits/stdc++.h>

using namespace std;

#define MAX 5001

int T;

inline bool f(long long a, long long b) {
    if ((a == 2 && b == 4) || a == 0) {
        return true;
    }
    if (a % 2 == 0 && b % 2 == 0) {
        a /= 2;
        b /= 2;
    }
    return (a % 2 == 0);
}

inline int solve(long long x) {
    int cnt = 0;
    while (x != 0) {
        if (x % 2 == 0) {
            x /= 2;
            cnt++;
        } else {
            if (f(x - 1, x + 1)) {
                x--;
            } else {
                x++;
            }
            cnt++;
        }
    }
    return cnt;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    long long x;
    for (int i = 0; i < T; i++) {
        cin >> x;
        cout << solve(x) << "\n";
    }
}