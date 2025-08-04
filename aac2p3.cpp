#include <bits/stdc++.h>

using namespace std;

#define MAX 1501

int N, M;
bool arr[MAX][MAX];
int psa[MAX][MAX];
bool visited[MAX][MAX];

pair<int, int> direct[4] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

bool f(int i, int j, int s) {
    return !(psa[i + s - 1][j + s - 1] - psa[i + s - 1][j - 1] -
             psa[i - 1][j + s - 1] + psa[i - 1][j - 1]);
}

bool bfs(int s) {
    if (!f(1, 1, s)) {
        return false;
    }
    memset(visited, 0, sizeof(visited));
    queue<pair<int, int>> q;
    q.push({1, 1});
    visited[1][1] = true;
    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();
        if (i == N - s + 1 && j == M - s + 1) {
            return true;
        }
        for (auto [di, dj] : direct) {
            if (i + di < 1 || j + dj < 1 || i + di > N - s + 1 ||
                j + dj > M - s + 1) {
                continue;
            }
            if (f(i + di, j + dj, s) && !visited[i + di][j + dj]) {
                visited[i + di][j + dj] = true;
                q.push({i + di, j + dj});
            }
        }
    }
    return false;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    string str;
    for (int i = 1; i <= N; i++) {
        cin >> str;
        for (int j = 1; j <= M; j++) {
            arr[i][j] = str[j - 1] == 'X';
            psa[i][j] =
                arr[i][j] + psa[i - 1][j] + psa[i][j - 1] - psa[i - 1][j - 1];
        }
    }
    int l = 0;
    int r = min(N, M);
    while (l < r) {
        int m = (l + r + 1) / 2;
        if (bfs(m)) {
            l = m;
        } else {
            r = m - 1;
        }
    }
    cout << l << "\n";
}