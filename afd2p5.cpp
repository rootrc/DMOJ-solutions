#include <bits/stdc++.h>

using namespace std;

#define MAX 6

int T, N, M;
int arr[MAX][MAX];
int order[MAX];

inline int f(int n) {
    if (n == 2) {
        return 2;
    } else if (n == 3) {
        return 6;
    } else if (n == 4) {
        return 24;
    } else if (n == 5) {
        return 120;
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N >> M;
        int a, b, w;
        memset(arr, 0x3f, sizeof(arr));
        for (int i = 0; i < M; i++) {
            cin >> a >> b >> w;
            arr[a][b] = min(arr[a][b], w);
            arr[b][a] = min(arr[b][a], w);
        }
        for (int i = 0; i < N; i++) {
            order[i] = i + 1;
        }
        long long ans = 1e9;
        for (int i = 0; i <= f(N); i++) {
            long long sum = 0;
            for (int j = 0; j < N - 1; j++) {
                sum += arr[order[j]][order[j + 1]];
            }
            sum += arr[order[N - 1]][order[0]];
            ans = min(ans, sum);
            next_permutation(order, order + N);
        }
        if (ans == 1e9) {
            cout << "-1\n";
        } else {
            cout << ans << "\n";
        }
    }
}