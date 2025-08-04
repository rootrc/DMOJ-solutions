#include <bits/stdc++.h>

using namespace std;

#define MAX 2001

int parent[MAX * MAX];
int height[MAX * MAX];

int find_set(int v) {
    if (v == parent[v]) {
        return v;
    }
    parent[v] = find_set(parent[v]);
    return parent[v];
}

void union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (height[a] > height[b]) {
            swap(a, b);
        }
        parent[a] = b;
        if (height[a] == height[b]) {
            height[b]++;
        }
    }
}

int N, M;
char arr[MAX][MAX];
int ans[MAX];
struct Edge {
    int a, b, w;
};
vector<Edge> edges;
pair<int, int> direct[4] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

int hashP(pair<int, int> p) { return MAX * p.first + p.second; }

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> arr[i][j];
            parent[hashP({i, j})] = hashP({i, j});
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (arr[i][j] == '.') {
                continue;
            }
            for (auto& [dr, dc] : direct) {
                int cnt = -1;
                pair<int, int> pos = {i, j};
                while (true) {
                    pos.first += dr;
                    pos.second += dc;
                    cnt++;
                    if (pos.first < 0 || pos.second < 0 || pos.first >= N ||
                        pos.second >= M) {
                        cnt = -1;
                        break;
                    }
                    if (arr[pos.first][pos.second] == '#') {
                        break;
                    }
                }
                if (cnt == 0) {
                    union_sets(hashP({i, j}), hashP(pos));
                } else if (cnt != -1) {
                    edges.push_back({hashP({i, j}), hashP(pos), cnt});
                }
            }
        }
    }
    memset(ans, -1, sizeof(ans));
    unordered_set<int> start;
    for (int j = 0; j < M; j++) {
        if (arr[0][j] == '#') {
            start.insert(find_set(hashP({0, j})));
        }
    }
    for (int j = 0; j < M; j++) {
        if (arr[N - 1][j] == '#') {
            if (ans[j] <= 0 &&
                start.find(find_set(hashP({N - 1, j}))) != start.end()) {
                ans[j] = 0;
            }
        }
    }
    if (edges.empty()) {
        for (int i = 0; i < M - 1; i++) {
            cout << ans[i] << " ";
        }
        cout << ans[M - 1] << "\n";
        return 0;
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) { return a.w > b.w; });
    int l = 0;
    for (int i = edges[0].w; l < edges.size(); i--) {
        while (l != edges.size() && i == edges[l].w) {
            union_sets(edges[l].a, edges[l].b);
            l++;
        }
        start.clear();
        for (int j = 0; j < M; j++) {
            if (arr[0][j] == '#') {
                start.insert(find_set(hashP({0, j})));
            }
        }
        for (int j = 0; j < M; j++) {
            if (arr[N - 1][j] == '#') {
                if (ans[j] == -1 &&
                    start.find(find_set(hashP({N - 1, j}))) != start.end()) {
                    ans[j] = i;
                }
            }
        }
    }
    for (int i = 0; i < M - 1; i++) {
        cout << ans[i] << " ";
    }
    cout << ans[M - 1] << "\n";
}