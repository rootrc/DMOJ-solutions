#include <bits/stdc++.h>

using namespace std;

#define MAX 5001

int N, M, Q;
int ans[MAX * MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> Q;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            ans[((i + 1) * (j + 1) - 1) + 1]++;
            ans[N * M - ((N - i) * (M - j) - 1) + 1]--;
        }
    }
    for (int i = 1; i <= N * M; i++) {
        ans[i] += ans[i - 1];
    }
    int q;
    for (int i = 0; i < Q; i++) {
        cin >> q;
        cout << ans[q] << "\n";
    }
}