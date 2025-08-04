#include <bits/stdc++.h>

using namespace std;

int M, N;

inline bool f(string num) {
    int N = num.length();
    for (int i = 0; i <= N / 2; i++) {
        if (!(num[i] == '0' && num[N - i - 1] == '0' ||
              num[i] == '1' && num[N - i - 1] == '1' ||
              num[i] == '8' && num[N - i - 1] == '8' ||
              num[i] == '6' && num[N - i - 1] == '9' ||
              num[i] == '9' && num[N - i - 1] == '6')) {
            return false;
        }
    }
    return true;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N;
    int cnt = 0;
    for (int num = M; num <= N; num++) {
        if (f(to_string(num))) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}