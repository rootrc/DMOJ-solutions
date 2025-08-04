#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;
vector<pair<int, int>> adjList[MAX];
int color[MAX];
bool flag;

void dfs(int v, int k) {
    if (!flag) {
        return;
    }
    for (auto&[nextV, w]: adjList[v]) {
        if (w >= k) {
            continue;
        }
        if (color[nextV] == -1) {
            color[nextV] = !color[v];
            dfs(nextV, k);
        } else if (color[nextV] == color[v]) {
            flag = false;
            break;
        }
    }
}

bool f(int k) {
    flag = true;
    memset(color, -1, sizeof(color));
    color[1] = 0;
    dfs(1, k);
    return flag;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 1; i <= M; i++) {
        cin >> a >> b;
        adjList[a].push_back({b, i});
        adjList[b].push_back({a, i});
    }
    int l = 1;
    int r = M;
    while (l < r) {
        int m = (l + r + 1) / 2;
        if (f(m)) {
            l = m;
        } else {
            r = m - 1;
        }
    }
    cout << r << "\n";
}