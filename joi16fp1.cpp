#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, Q, S, T;
long long diff[MAX];

long long f(long long a) {
    if (a > 0) {
        return -a * S;
    } else {
        return -a * T;
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q >> S >> T;
    int prev = 0;
    cin >> prev;
    int a;
    long long sum = 0;
    for (int i = 1; i <= N; i++) {
        cin >> a;
        diff[i] = a - prev;
        sum += f(diff[i]);
        prev = a;
    }
    int l, r, x;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r >> x;
        sum += f(diff[l] + x) - f(diff[l]);
        diff[l] += x;
        if (r != N) {
            sum += f(diff[r + 1] - x) - f(diff[r + 1]);
            diff[r + 1] -= x;
        }
        cout << sum << "\n";
    }
}