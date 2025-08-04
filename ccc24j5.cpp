#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

pair<int, int> direct[4] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
int R, C;
int A, B;
string arr[MAX];
bool visited[MAX / 10][MAX / 10];
int cnt;

void dfs(int r, int c) {
    if (arr[r][c] == 'S') {
        cnt++;
    } else if (arr[r][c] == 'M') {
        cnt += 5;
    } else if (arr[r][c] == 'L') {
        cnt += 10;
    }
    for (pair<int, int> d : direct) {
        int nextR = r + d.first;
        int nextC = c + d.second;
        if (nextR < 0 || nextC < 0 || nextR >= R || nextC >= C) {
            continue;
        }
        if (!visited[nextR][nextC] && arr[nextR][nextC] != '*') {
            visited[nextR][nextC] = true;
            dfs(nextR, nextC);
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> R >> C;
    for (int i = 0; i < R; i++) {
        cin >> arr[i];
    }
    cin >> A >> B;
    visited[A][B] = true;
    dfs(A, B);
    cout << cnt << "\n";
}