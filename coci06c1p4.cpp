#include <bits/stdc++.h>

using namespace std;

#define MAX 50

int R, C;
char arr[MAX][MAX];
int flood[MAX][MAX];
int dist[MAX][MAX];

pair<int, int> directions[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> R >> C;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            flood[i][j] = -1;
            dist[i][j] = -1;
        }
    }
    pair<int, int> start;
    vector<pair<int, int>> floodStarts;
    pair<int, int> end;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'S') {
                start = {i, j};
            } else if (arr[i][j] == 'D') {
                end = {i, j};
            } else if (arr[i][j] == '*') {
                floodStarts.push_back({i, j});
            }
        }
    }
    queue<pair<int, int>> q;
    for (pair<int, int> floodStart: floodStarts) {
        q.push({floodStart.first, floodStart.second});
        flood[floodStart.first][floodStart.second] = 0;
    }
    while (!q.empty()) {
        pair<int, int> v = q.front();
        q.pop();
        for (pair<int, int> d : directions) {
            pair<int, int> nextV = {v.first + d.first, v.second + d.second};
            if (nextV.first == -1 || nextV.second == -1 || nextV.first == R || nextV.second == C) {
                continue;
            }
            if (arr[nextV.first][nextV.second] != 'X' && arr[nextV.first][nextV.second] != 'D' && flood[nextV.first][nextV.second] == -1) {
                flood[nextV.first][nextV.second] = flood[v.first][v.second] + 1;
                q.push(nextV);
            }
        }
    }
    q.push({start.first, start.second});
    dist[start.first][start.second] = 0;
    while (!q.empty()) {
        pair<int, int> v = q.front();
        q.pop();
        for (pair<int, int> d : directions) {
            pair<int, int> nextV = {v.first + d.first, v.second + d.second};
            if (nextV.first == -1 || nextV.second == -1 || nextV.first == R || nextV.second == C) {
                continue;
            }
            if (arr[nextV.first][nextV.second] != 'X' && dist[nextV.first][nextV.second] == -1 && (flood[nextV.first][nextV.second] > dist[v.first][v.second] + 1 || flood[nextV.first][nextV.second] == -1)) {
                dist[nextV.first][nextV.second] = dist[v.first][v.second] + 1;
                if (nextV == end) {
                    cout << dist[nextV.first][nextV.second] << "\n";
                    return 0;
                }
                q.push(nextV);
            }
        }
    }
    // for (int i = 0; i < R; i++) {
    //     for (int j = 0; j < C; j++) {
    //         cout << dist[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    cout << "KAKTUS\n";
}