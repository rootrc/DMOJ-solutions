#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#define MAX 1000

int N, M;
string arr[MAX];
int visited[MAX][MAX];

pair<int, int> directions[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    deque<pair<int, int>> q;
    q.push_back({0, 0});
    visited[0][0] = 1;
    while (!q.empty()) {
        pair<int, int> v = q.front();
        q.pop_front();
        for (pair<int, int> d : directions) {
            pair<int, int> nextV = {v.first + d.first, v.second + d.second};
            if (nextV.first == -1 || nextV.second == -1 || nextV.first == N || nextV.second == M) {
                continue;
            }
            if (!visited[nextV.first][nextV.second]) {
                if (arr[nextV.first][nextV.second] == 'C') {
                    visited[nextV.first][nextV.second] = visited[v.first][v.second] + 1;
                    if (nextV.first == N - 1 && nextV.second == M - 1) {
                        cout << visited[N - 1][M - 1] - 1 + (arr[0][0] == 'C') << "\n";
                        return 0;
                    }
                    q.push_back(nextV);
                } else {
                    visited[nextV.first][nextV.second] = visited[v.first][v.second];
                    if (nextV.first == N - 1 && nextV.second == M - 1) {
                        cout << visited[N - 1][M - 1] - 1 + (arr[0][0] == 'C') << "\n";
                        return 0;
                    }
                    q.push_front(nextV);
                }
            }
        }
    }
}