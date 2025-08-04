#include <bits/stdc++.h>

using namespace std;

#define MAX 21

int N, M, A, B, S;
bool arr[21][21];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M >> A >> B >> S;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = false;
        }
    }
    N--;
    M--;
    A--;
    B--;
    int r, c;
    for (r = 0; r <= A; r++) {
        for (c = 0; c <= B; c++) {
            arr[r][c] = true;
        }
    }
    for (r = N - A; r <= N; r++) {
        for (c = 0; c <= B; c++) {
            arr[r][c] = true;
        }
    }
    for (r = N - A; r <= N; r++) {
        for (c = M - B; c <= M; c++) {
            arr[r][c] = true;
        }
    }
    for (r = 0; r <= A; r++) {
        for (c = M - B; c <= M; c++) {
            arr[r][c] = true;
        }
    }
    r = A + 1;
    c = 0;
    arr[r][c] = true;
    while (S > 0) {
        int start = S;
        if (r + 1 <= N && !arr[r + 1][c] && S - 1 >= 0) {
            if (c - 1 < 0 || arr[r][c - 1]) {
                r++;
                S--;
                arr[r][c] = true;
            }
        }
        if (c + 1 <= M && !arr[r][c + 1] && S - 1 >= 0) {
            if (r + 1 > N || arr[r + 1][c]) {
                c++;
                S--;
                arr[r][c] = true;
            }
        }
        if (r - 1 >= 0 && !arr[r - 1][c] && S - 1 >= 0) {
            if (c + 1 > M || arr[r][c + 1]) {
                r--;
                S--;
                arr[r][c] = true;
            }
        }
        if (c - 1 >= 0 && !arr[r][c - 1] && S - 1 >= 0) {
            if (r - 1 < 0 || arr[r - 1][c]) {
                c--;
                S--;
                arr[r][c] = true;
            }
        }
        if (S == start) {
            break;
        }
    }

    cout << r + 1 << "\n" << c + 1 << "\n";
}