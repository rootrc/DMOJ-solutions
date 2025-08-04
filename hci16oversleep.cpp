#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

pair<int, int> directions[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int N, M;
char arr[MAX][MAX];
int dist[MAX][MAX];
pair<int, int> s = {-1, -1};
pair<int, int> e = {-1, -1};

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dist, -1, sizeof(dist));
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 's') {
                s = {i, j};
            } else if (arr[i][j] == 'e') {
                e = {i, j};
            }
        }
    }
    if (s.first == -1 || e.first == -1) {
        cout << "-1\n";
        return 0;
    }
    queue<pair<int, int>> q;
    dist[s.first][s.second] = 0;
    q.push({s.first, s.second});
    while (!q.empty()) {
        pair<int, int> v = q.front();
        if (v == e) {
            cout << dist[v.first][v.second] - 1 << "\n";
            return 0;
        }
        q.pop();
        for (pair<int, int> d : directions) {
            pair<int, int> nextV = {v.first + d.first, v.second + d.second};
            if (nextV.first == -1 || nextV.second == -1 || nextV.first == N || nextV.second == M) {
                continue;
            }
            if (arr[nextV.first][nextV.second] != 'X' && dist[nextV.first][nextV.second] == -1) {
                dist[nextV.first][nextV.second] = dist[v.first][v.second] + 1;
                q.push(nextV);
            }
        }
    }
    cout << "-1\n";
}