#include <bits/stdc++.h>

using namespace std;

#define MAX 2000

int N, M, R, C;
char ans[MAX][MAX];

void f() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (!ans[i][j]) {
                ans[i][j] = 'x';
            }
        }
    }
}

void output() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << ans[i][j];
        }
        cout << "\n";
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> R >> C;
    if (R && C && R != N && C != M) {
        for (int i = 0; i < N - R; i++) {
            for (int j = 0; j < M - C; j++) {
                ans[i][j] = 'a';
            }
        }
    } else if (R == 0 && C == 0) {
        for (int i = 1; i < N; i++) {
            ans[i][0] = 'a';
        }
        for (int i = 1; i < M; i++) {
            ans[0][i] = 'a';
        }
        ans[0][0] = 'b';
    } else if (R == 0 && C == M) {
        for (int i = 0; i < N; i++) {
            ans[i][0] = 'a';
        }
    } else if (R == N && C == 0) {
        for (int i = 0; i < M; i++) {
            ans[0][i] = 'a';
        }
    } else if (R == 0) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < C; j++) {
                ans[i][j] = 'a';
            }
        }
        for (int i = C; i < M; i++) {
            ans[0][i] = 'b';
        }
    } else if (C == 0) {
        for (int i = 0; i < R; i++) {
            for (int j = 0; j < M; j++) {
                ans[i][j] = 'a';
            }
        }
        for (int i = R; i < N; i++) {
            ans[i][0] = 'b';
        }
    } else if (R == N && C != M) {
        for (int i = 0; i < M; i++) {
            ans[0][i] = 'a';
        }
        if (C % 2 == 1) {
            if (M % 2 == 1) {
                ans[N - 1][M / 2] = 'a';
            } else {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
        for (int i = 0; i < C / 2; i++) {
            ans[N - 1][i] = 'a';
            ans[N - 1][M - i - 1] = 'a';
        }
    } else if (R != N && C == M) {
        for (int i = 0; i < N; i++) {
            ans[i][0] = 'a';
        }
        if (R % 2 == 1) {
            if (N % 2 == 1) {
                ans[N / 2][M - 1] = 'a';
            } else {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
        for (int i = 0; i < R / 2; i++) {
            ans[i][M - 1] = 'a';
            ans[N - i - 1][M - 1] = 'a';
        }
    }
    f();
    output();
}