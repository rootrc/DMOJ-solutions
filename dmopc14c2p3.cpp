#include <bits/stdc++.h>

using namespace std;

#define MAX 50000

int N;
int saws[MAX];
int logs[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> saws[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> logs[i];
    }
    sort(saws, saws + N);
    sort(logs, logs + N, greater<int>());
    long long ans = 0;
    for (int i = 0; i < N; i++) {
        ans += saws[i] * logs[i];
    }
    cout << ans << "\n";
}