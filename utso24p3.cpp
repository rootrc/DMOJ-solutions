#include <bits/stdc++.h>

using namespace std;

#define MAX 1000005

int N, K;
bool arr[MAX];
vector<pair<bool, int>> v;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    char c;
    for (int i = 1; i <= N; i++) {
        cin >> c;
        arr[i] = c - '0';
    }
    int ans = 0;
    int length = 0;
    for (int i = 1; i <= N + 1; i++) {
        if (arr[i]) {
            length++;
        } else {
            if (!length) {
                continue;
            }
            if (length % 2 == 1) {
                ans += length;
                v.push_back({0, length});
            } else if ((i + 1 <= N + 1 && !arr[i + 1]) ||
                       (i - length - 2 >= 0 && !arr[i - length - 2])) {
                ans += length + 2;
                v.push_back({0, length});
            } else {
                ans += length + 2;
                v.push_back({1, length});
            }
            length = 0;
        }
    }
    if (v.empty()) {
        cout << ans << "\n";
        return 0;
    }
    bool flag = false;
    for (auto &[f, s] : v) {
        if (K > 0 && s == 2) {
            K--;
            f = 0;
            s--;
            ans -= 3;
        }
        if (!f || s != 2) {
            flag = true;
        }
    }
    for (auto &[f, s] : v) {
        while (K > 0 && s % 2 == 0) {
            K--;
            ans -= 3;
            s--;
        }
    }
    for (auto &[f, s] : v) {
        while (K > 0 && s > 0) {
            K--;
            s--;
            ans--;
        }
    }
    if (flag) {
        cout << ans << "\n";
    } else {
        cout << "-1\n";
    }
}