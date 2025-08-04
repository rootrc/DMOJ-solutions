#include <bits/stdc++.h>

using namespace std;

#define MAX 51

int N;
int arr[MAX][MAX];
int psa[MAX][MAX];
int _cnt[5000001];
int *cnt = _cnt + 2500000;

inline int range(int r0, int r1, int c0, int c1) {
    if (r0 > r1) {
        swap(r0, r1);
    }
    if (c0 > c1) {
        swap(c0, c1);
    }
    return psa[r1][c1] - psa[r1][c0 - 1] - psa[r0 - 1][c1] +
           psa[r0 - 1][c0 - 1];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cin >> arr[i][j];
            psa[i][j] =
                psa[i - 1][j] + psa[i][j - 1] - psa[i - 1][j - 1] + arr[i][j];
        }
    }
    int ans = 0;
    for (int r0 = 1; r0 <= N; r0++) {
        for (int c0 = 1; c0 <= N; c0++) {
            for (int r1 = 1; r1 <= r0; r1++) {
                for (int c1 = 1; c1 <= c0; c1++) {
                    cnt[range(r0, r1, c0, c1)]++;
                }
            }
            for (int r1 = r0 + 1; r1 <= N; r1++) {
                for (int c1 = c0 + 1; c1 <= N; c1++) {
                    ans += cnt[range(r0 + 1, r1, c0 + 1, c1)];
                }
            }
            for (int r1 = 1; r1 <= r0; r1++) {
                for (int c1 = 1; c1 <= c0; c1++) {
                    cnt[range(r0, r1, c0, c1)]--;
                }
            }
            for (int r1 = 1; r1 <= r0; r1++) {
                for (int c1 = c0 + 1; c1 <= N; c1++) {
                    cnt[range(r0, r1, c0 + 1, c1)]++;
                }
            }
            for (int r1 = r0 + 1; r1 <= N; r1++) {
                for (int c1 = 1; c1 <= c0; c1++) {
                    ans += cnt[range(r0 + 1, r1, c0, c1)];
                }
            }
            for (int r1 = 1; r1 <= r0; r1++) {
                for (int c1 = c0 + 1; c1 <= N; c1++) {
                    cnt[range(r0, r1, c0 + 1, c1)]--;
                }
            }
        }
    }
    cout << ans << "\n";
}