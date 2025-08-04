#include <bits/stdc++.h>

using namespace std;

#define MAX 801

pair<int, int> direct[4] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
int N, S;
char arr[MAX][MAX];
pair<int, int> start;
pair<int, int> dest;
struct pair_hash {
    inline std::size_t operator()(const std::pair<int, int> &v) const {
        return v.first * MAX + v.second;
    }
};
unordered_set<pair<int, int>, pair_hash> s1;
int bee[MAX][MAX];
int dist[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> S;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'M') {
                arr[i][j] = 'G';
                start = {i, j};
            } else if (arr[i][j] == 'D') {
                dest = {i, j};
            } else if (arr[i][j] == 'H') {
                s1.insert({i, j});
            }
        }
    }
    unordered_set<pair<int, int>, pair_hash> s2;
    for (int i = 1; !s1.empty(); i++) {
        for (auto &[r, c] : s1) {
            for (auto &[dr, dc] : direct) {
                if (r + dr < 0 || r + dr >= N || c + dc < 0 || c + dc >= N) {
                    continue;
                }
                if (arr[r + dr][c + dc] == 'G' && bee[r + dr][c + dc] == 0) {
                    s2.insert({r + dr, c + dc});
                    bee[r + dr][c + dc] = i;
                }
            }
        }
        s1.clear();
        swap(s1, s2);
    }
    memset(dist, -1, sizeof(dist));
    dist[dest.first][dest.second] = 1e9;
    queue<pair<int, int>> q;
    q.push({dest.first, dest.second});
    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for (auto &[dr, dc] : direct) {
            if (r + dr < 0 || r + dr >= N || c + dc < 0 || c + dc >= N) {
                continue;
            }
            if (arr[r + dr][c + dc] == 'G' &&
                min(dist[r][c] - 1, (bee[r + dr][c + dc]) * S) >
                    dist[r + dr][c + dc]) {
                dist[r + dr][c + dc] =
                    min(dist[r][c] - 1, (bee[r + dr][c + dc]) * S);
                if (make_pair(r + dr, c + dc) == start) {
                    break;
                }
                q.push({r + dr, c + dc});
            }
        }
    }
    if (dist[start.first][start.second] <= 0) {
        cout << "-1\n";
    } else {
        cout << (dist[start.first][start.second] - 1) / S << "\n";
    }
}