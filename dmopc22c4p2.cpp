#include <bits/stdc++.h>
using namespace std;
#pragma GCC optimize("Ofast")
#define MAX 1500
#define scan(x)do{ while ((x = getchar()) < '0');for (x -= '0'; '0' <= (_ = getchar());x = (x << 3) + (x << 1) + _ - '0');} while (0)
char _;
int N, M;
int arr1[MAX][MAX];
int arr2[MAX][MAX];
int diff1[MAX][MAX];
int diff2[MAX][MAX];
inline bool f(int diff[MAX][MAX]) {
    for (int i = 0; i <= N / 2; ++i) {
        for (int j = 0; j <= M / 2; ++j) {
            if (i == N - i - 1 && j == M - j - 1) {
                if (diff[i][j] & 1) {
                    return false;
                }
            } else if (i == N - i - 1) {
                if ((diff[i][j] + diff[i][M - j - 1]) & 1) {
                    return false;
                }
            } else if (j == M - j - 1) {
                if ((diff[i][j] + diff[N - i - 1][j]) & 1) {
                    return false;
                }
            } else if (diff[i][j] + diff[N - i - 1][M - j - 1] != diff[i][M - j - 1] + diff[N - i - 1][j]) {
                return false;
            }
        }
    }
    return true;
}
int main() {
    scan(N); scan(M);
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            scan(arr1[i][j]);
        }
    }
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            scan(arr2[i][j]);
        }
    }
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            diff1[i][j] = arr1[i][j] - arr2[i][j];
            diff2[i][j] = arr1[N - i - 1][j] - arr2[i][j];
        }
    }
    if (f(diff1) || f(diff2)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}