#include <bits/stdc++.h>

using namespace std;

#define MAX 50

pair<int, int> direct[4] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
int T;
int L, W;
string arr[MAX];
int dist[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        memset(dist, -1, 4 * MAX * MAX);
        cin >> L >> W;
        for (int i = 0; i < W; i++) {
            cin >> arr[i];
        }
        pair<int, int> start;
        pair<int, int> end;
        for (int i = 0; i < W; i++) {
            for (int j = 0; j < L; j++) {
                if (arr[i][j] == 'C') {
                    start = {i, j};
                } else if (arr[i][j] == 'W'){
                    end = {i, j};
                }
            }
        }
        queue<pair<int, int>> q;
        q.push(start);
        dist[start.first][start.second] = 0;
        while (!q.empty()) {
            pair<int, int> v = q.front();
            q.pop();
            for (pair<int, int> d: direct) {
                pair<int, int> nextV = {v.first + d.first, v.second + d.second};
                if (nextV.first < 0 || nextV.second < 0 || nextV.first >= W || nextV.second >= L) {
                    continue;
                }
                if (dist[nextV.first][nextV.second] == -1 && arr[nextV.first][nextV.second] != 'X') {
                    dist[nextV.first][nextV.second] = dist[v.first][v.second] + 1;
                    q.push(nextV);
                }
            }
        }
        if (dist[end.first][end.second] < 60 && dist[end.first][end.second] >= 0) {
            cout << dist[end.first][end.second] << "\n";
        } else {
            cout << "#notworth\n";
        }
    }

}