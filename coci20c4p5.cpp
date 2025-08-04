#include <bits/stdc++.h>

using namespace std;

#define MAX 2001

int N, M;
char arr[MAX][MAX];
int dist[MAX][MAX];
pair<int, int> parent[MAX][MAX];
unordered_map<char, pair<int, int>> m;
pair<int, int> start;
pair<int, int> dest;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    m['>'] = {0, 1};
    m['<'] = {0, -1};
    m['^'] = {-1, 0};
    m['v'] = {1, 0};
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'o') {
                start = {i, j};
            } else if (arr[i][j] == 'x') {
                dest = {i, j};
            }
        }
    }
    memset(dist, 0x3f, sizeof(dist));
    deque<pair<int, int>> dq;
    dq.push_back({start.first, start.second});
    dist[start.first][start.second] = 0;
    while (!dq.empty()) {
        auto [r, c] = dq.front();
        dq.pop_front();
        if (arr[r][c] == 'x') {
            continue;
        }
        for (auto& [a, p] : m) {
            int nr = r + p.first;
            int nc = c + p.second;
            if (nr < 0 || nc < 0 || nr >= N || nc >= M) {
                continue;
            }
            int w = (a != arr[r][c] && arr[r][c] != 'o');
            if (dist[nr][nc] > dist[r][c] + w) {
                dist[nr][nc] = dist[r][c] + w;
                parent[nr][nc] = {r, c};
                if (w) {
                    dq.push_back({nr, nc});
                } else {
                    dq.push_front({nr, nc});
                }
            }
        }
    }
    pair<int, int> temp = dest;
    while (temp != start) {
        pair<int, int> diff = {temp.first - parent[temp.first][temp.second].first, temp.second - parent[temp.first][temp.second].second};
        temp = parent[temp.first][temp.second];
        if (m[arr[temp.first][temp.second]] == diff || temp == start) {
            continue;
        }
        if (diff == make_pair(0, -1)) {
            arr[temp.first][temp.second] = '<';
        } else if (diff == make_pair(0, 1)) {
            arr[temp.first][temp.second] = '>';
        } else if (diff == make_pair(-1, 0)) {
            arr[temp.first][temp.second] = '^';
        } else if (diff == make_pair(1, 0)) {
            arr[temp.first][temp.second] = 'v';
        }
    }
    cout << dist[dest.first][dest.second] << "\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << arr[i][j];
        }
        cout << "\n";
    }
}