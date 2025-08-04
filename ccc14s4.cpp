#include <bits/stdc++.h>

#define MAX 2000

using namespace std;

int N, T;
struct Edge {
    long long x, y1, y2, tint;
};
vector<Edge> edges;
vector<long long> ypoints;
map<int, int> m;
long long psa[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> T;
    long long x1, y1, x2, y2, v;
    for (int i = 0; i < N; i++) {
        cin >> x1 >> y1 >> x2 >> y2 >> v;
        edges.push_back({x1, y1, y2, v});
        edges.push_back({x2, y1, y2, -v});
        m[y1] = -1;
        m[y2] = -1;
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) {
        return a.x < b.x;
    });
    int cnt = 0;
    for (auto &[f, s] : m) {
        ypoints.push_back(f);
        m[f] = cnt;
        cnt++;
    }
    long long ans = 0;
    for (int i = 0; i < edges.size(); i++) {
        for (int j = 1; j < ypoints.size(); j++) {
            if (psa[j - 1] >= T) {
                ans += (ypoints[j] - ypoints[j - 1]) * (edges[i].x - edges[i - 1].x);
            }
        }
        for (int j = m[edges[i].y1]; j < m[edges[i].y2]; j++) {
            psa[j] += edges[i].tint;
        }
    }
    cout << ans << "\n";
}