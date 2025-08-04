#include <bits/stdc++.h>

#define MAX 1000001

using namespace std;

int N;
int c[MAX];
int r[MAX];
long long cPsa[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> c[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> r[i];
    }
    sort(c, c + N);
    sort(r, r + N);
    if (c[N - 1] != r[N - 1]) {
        cout << "-1\n";
        return 0;
    }
    cPsa[0] = c[0];
    for (int i = 1; i < N; i++) {
        cPsa[i] += cPsa[i - 1] + c[i];
    }
    long long ans = 0;
    int p = 0;
    for (int i = 0; i < N; i++) {
        while (c[p] <= r[i] && p < N) {
            p++;
        }
        p--;
        ans += cPsa[p] + (long long) (N - p - 1) * r[i];
    }
    cout << ans << "\n";
}