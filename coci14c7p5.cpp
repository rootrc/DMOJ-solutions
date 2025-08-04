#include <bits/stdc++.h>

using namespace std;

#define MAX 300001

int N, K;
int arr[MAX];
long long psa[MAX];

inline bool f(long long m) {
    long long mid = LLONG_MAX;
    for (int i = 1; i <= N; i++) {
        if (i >= K) {
            mid = min(mid, psa[i - K] - m * (i - K));
        }
        if (psa[i] - i * m >= mid) {
            return true;
        }
    }
    return false;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    double a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        arr[i] = a * 1000;
        psa[i + 1] = psa[i] + arr[i];
    }
    int l = 0;
    int r = 1e9;
    while (l < r) {
        int m = (l + r + 1) / 2;
        if (f(m)) {
            l = m;
        } else {
            r = m - 1;
        }
    }
    cout << fixed << setprecision(3) << l / 1000.0 << "\n";
}