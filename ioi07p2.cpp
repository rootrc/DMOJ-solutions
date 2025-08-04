#include <bits/stdc++.h>

using namespace std;

int N, W;
pair<int, int> points[100001];
int pointer[100001];
pair<int, int> walls[200001];
int adjList[200001][4];
int wall[200001][4];
int wallStatus[200001];

bool custom(int a, int b) {
    if (points[a].first == points[b].first) {
        return points[a].second < points[b].second;
    }
    return points[a].first < points[b].first;
}
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> points[i].first >> points[i].second;
    }
    for (int i = 1; i <= N; i++) {
        pointer[i] = i;
    }
    sort(pointer + 1, pointer + N + 1, custom);
    cin >> W;
    int a, b;
    for (int i = 1; i <= W; i++) {
        cin >> a >> b;
        int temp;
        if (points[b].first - points[a].first) {
            if (points[b].first - points[a].first > 0) {
                temp = 1;
            } else {
                temp = 3;
            }
        } else {
            if (points[b].second - points[a].second > 0) {
                temp = 0;
            } else {
                temp = 2;
            }
        }
        adjList[a][temp] = b;
        adjList[b][(temp + 2) % 4] = a;
        wall[a][temp] = i;
        wall[b][(temp + 2) % 4] = i;
    }

    int status = 1;
    vector<int> standing;
    for (int i = 1; i <= N; i++)
        for (int j = 0; j < 4; j++) {
            int currentWall = pointer[i];
            int direct = j;
            if (!(wall[currentWall][direct] &&
                  (!wallStatus[wall[currentWall][direct]] ||
                   wallStatus[wall[currentWall][direct]] == status))) {
                continue;
            }
            if (wallStatus[wall[currentWall][direct]] == status) {
                standing.push_back(wall[currentWall][direct]);
            }
            wallStatus[wall[currentWall][direct]] = status;
            currentWall = adjList[currentWall][direct];
            int temp = direct - 1;
            if (temp < 0) {
                temp += 4;
            }
            for (int rotate = 0; rotate < 4; rotate++) {
                direct = (temp + rotate) % 4;
                if (wall[currentWall][direct] &&
                    (!wallStatus[wall[currentWall][direct]] ||
                     wallStatus[wall[currentWall][direct]] == status)) {
                    break;
                }
            }
            while (currentWall != pointer[i]) {
                if (wallStatus[wall[currentWall][direct]] == status) {
                    standing.push_back(wall[currentWall][direct]);
                }
                wallStatus[wall[currentWall][direct]] = status;
                currentWall = adjList[currentWall][direct];
                int temp = direct - 1;
                if (temp < 0) {
                    temp += 4;
                }
                for (int rotate = 0; rotate < 4; rotate++) {
                    direct = (temp + rotate) % 4;
                    if (wall[currentWall][direct] &&
                        (!wallStatus[wall[currentWall][direct]] ||
                         wallStatus[wall[currentWall][direct]] == status)) {
                        break;
                    }
                }
            }
            status++;
        }

    cout << standing.size() << "\n";
    for (int i : standing) {
        cout << i << "\n";
    }
}