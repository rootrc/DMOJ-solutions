#include <bits/stdc++.h>

#define MAX 5001

using namespace std;

int N;
struct Area {
    int x1, y1, x2, y2;
};
vector<Area> areas;
struct Edge {
    int x, y1, y2, w;
};
vector<Edge> edges;
int _covered[20002];
int* covered = _covered + 10001;

inline long long f() {
    edges.clear();
    memset(_covered, 0, sizeof(_covered));
    for (int i = 0; i < areas.size(); i++) {
        edges.push_back({areas[i].x1, areas[i].y1, areas[i].y2, 1});
        edges.push_back({areas[i].x2, areas[i].y1, areas[i].y2, -1});
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) { if (a.x == b.x) {return a.y1 < b.y1;} return a.x < b.x; });
    long long ans = 0;
    for (int i = 0; i < edges.size(); i++) {
        if (edges[i].w == -1) {
            covered[edges[i].y1]--;
            covered[edges[i].y2]++;
        }
        long long sum = 0;
        for (int y = -10000; y <= 10000; y++) {
            sum += covered[y];
            if (sum == 0 && y >= edges[i].y1 && y < edges[i].y2) {
                ans++;
            }
        }
        if (edges[i].w == 1) {
            covered[edges[i].y1]++;
            covered[edges[i].y2]--;
        }
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        Area area;
        cin >> area.x1 >> area.y1 >> area.x2 >> area.y2;
        if (area.x1 != area.x2 && area.y1 != area.y2) {
            areas.push_back(area);
        }
    }
    long long ans = f();
    for (int i = 0; i < areas.size(); i++) {
        areas[i] = {areas[i].y1, areas[i].x1, areas[i].y2, areas[i].x2};
    }
    ans += f();
    cout << ans << "\n";
}