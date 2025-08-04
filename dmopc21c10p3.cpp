#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

pair<int, int> direct[4] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
int N, M;

int f(int d, char c) {
    if (c == '/') {
        if (d == 0) {
            return 3;
        } else if (d == 3) {
            return 0;
        } else if (d == 1) {
            return 2;
        } else if (d == 2) {
            return 1;
        }
    } else if (c == '\\') {
        if (d == 0) {
            return 2;
        } else if (d == 2) {
            return 0;
        } else if (d == 1) {
            return 3;
        } else if (d == 3) {
            return 1;
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    vector<vector<char>> arr(N + 1, vector<char>(M + 1, 0));
    vector<vector<vector<int>>> dist(N + 2, vector<vector<int>>(M + 1, vector<int>(4, 1e9)));
    string str;
    for (int i = 1; i <= N; i++) {
        cin >> str;
        for (int j = 1; j <= M; j++) {
            arr[i][j] = str[j - 1];
        }
    }
    deque<tuple<int, int, int, int>> q;
    q.push_back({0, 1, 1, 0});
    dist[1][1][0] = 0;
    while (!q.empty()) {
        auto [d, r, c, dir] = q.front();
        q.pop_front();
        if (d != dist[r][c][dir]) {
            continue;
        }
        if (r <= 0 || c <= 0 || r > N || c > M) {
            continue;
        }
        char a = arr[r][c];
        char b = '/';
        if (a == '/') {
            b = '\\';
        }
        int n0 = f(dir, a);
        int nr0 = r + direct[f(dir, a)].first;
        int nc0 = c + direct[f(dir, a)].second;
        int n1 = f(dir, b);
        int nr1 = r + direct[f(dir, b)].first;
        int nc1 = c + direct[f(dir, b)].second;
        if (!(nr0 <= 0 || nc0 <= 0 || nr0 > N || nc0 > M) ||
            (nr0 == N + 1 && nc0 == M)) {
            if (dist[nr0][nc0][n0] > dist[r][c][dir]) {
                dist[nr0][nc0][n0] = dist[r][c][dir];
                q.push_front({dist[nr0][nc0][n0], nr0, nc0, n0});
            }
        }
        if (!(nr1 <= 0 || nc1 <= 0 || nr1 > N || nc1 > M) ||
            (nr1 == N + 1 && nc1 == M)) {
            if (dist[nr1][nc1][n1] > dist[r][c][dir] + 1) {
                dist[nr1][nc1][n1] = dist[r][c][dir] + 1;
                q.push_back({dist[nr1][nc1][n1], nr1, nc1, n1});
            }
        }
    }
    int ans = 1e9;
    for (int i = 0; i < 4; i++) {
        ans = min(ans, dist[N + 1][M][i]);
    }
    if (ans == 1e9) {
        cout << "-1\n";
    } else {
        cout << ans << "\n";
    }
}