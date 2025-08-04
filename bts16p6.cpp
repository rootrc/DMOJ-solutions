#include <bits/stdc++.h>

using namespace std;

#define MAX 502
#define MOD 1000000007

int C, R, M;
long long arr[MAX][MAX];
long long diff1[MAX][MAX];
long long diff2[MAX][MAX];
long long diff3[MAX][MAX];
long long diff4[MAX][MAX];

inline void f(long long x, long long y, long long w, long long h, long long n) {
    swap(x, y);
    swap(w, h);
    diff4[x][y] += n;
    diff4[x + w][y] += n * (-w - 1);

    diff4[x][y + h] += -n;
    diff4[x + w][y + h] += n * (w + 1);

    diff4[x + w + 1][y] += n * w;
    diff4[x + w + 1][y + h] += -n * w;

    diff3[x][y + h] += -n * h;
    diff3[x + w][y + h] += n * h;

    diff2[x + w][y + h] += n * h * w;
}

const pair<int, int> dist[4] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
long long maxLength[MAX][MAX];
long long maxSum[MAX][MAX];

void dfs(int r, int c) {
    long long val = 0;
    long long path = 0;
    for (int i = 0; i < 4; i++) {
        auto &[dr, dc] = dist[i];
        int nr = r + dr;
        int nc = c + dc;
        if (nr <= 0 || nc <= 0 || nr > R || nc > C ||
            arr[nr][nc] <= arr[r][c]) {
            continue;
        }
        if (maxLength[nr][nc] == 0) {
            dfs(nr, nc);
        }
        if (path < maxLength[nr][nc]) {
            path = maxLength[nr][nc];
            val = maxSum[nr][nc];
        } else if (maxLength[nr][nc] == path) {
            val = max(val, maxSum[nr][nc]);
        }
    }
    maxLength[r][c] = path + 1;
    maxSum[r][c] = val + arr[r][c];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> C >> R >> M;
    int x, y, w, h, n;
    for (int i = 0; i < M; i++) {
        cin >> x >> y >> w >> h >> n;
        f(x, y, w, h, n);
    }
    for (int i = 1; i <= R + 1; i++) {
        long long temp = 0;
        for (int j = 1; j <= C + 1; j++) {
            temp += diff4[i][j];
            diff3[i][j] += temp;
        }
    }
    for (int j = 1; j <= C; j++) {
        long long temp = 0;
        for (int i = 1; i <= R; i++) {
            temp += diff3[i][j];
            diff2[i][j] += temp;
        }
    }
    for (int i = 1; i <= R; i++) {
        long long temp = 0;
        for (int j = 1; j <= C; j++) {
            temp += diff2[i][j];
            diff1[i][j] += temp;
        }
    }
    for (int j = 1; j <= C; j++) {
        long long temp = 0;
        for (int i = 1; i <= R; i++) {
            temp += diff1[i][j];
            arr[i][j] += temp;
        }
    }
    int c, r;
    cin >> c >> r;
    dfs(r, c);
    cout << maxSum[r][c] % MOD << "\n";
}