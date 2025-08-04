#include <bits/stdc++.h>

#define MAX 2001

using namespace std;

int N, M, K, Q;
pair<int, int> zombies[MAX];
struct Edge {
    long long x, y1, y2, w;
};
vector<Edge> edges;
int st[200000];
int layers[200000];
int leftChild[200000];
int rightChild[200000];
int nextUnused = 2;
void pushUp(int v, int tl, int tr) {
    if (layers[v] > 0) {
        st[v] = tr - tl + 1;
    } else if (tl == tr) {
        st[v] = 0;
    } else {
        st[v] = st[leftChild[v]] + st[rightChild[v]];
    }
}

void update(int v, int tl, int tr, int l, int r, int val) {
    if (l == tl && r == tr) {
        layers[v] += val;
        pushUp(v, tl, tr);
        return;
    }
    int tm = (tl + tr) / 2;
    if (l <= tm) {
        if (leftChild[v] == 0) {
            leftChild[v] = nextUnused;
            nextUnused++;
        }
        update(leftChild[v], tl, tm, l, min(tm, r), val);
    }
    if (r > tm) {
        if (rightChild[v] == 0) {
            rightChild[v] = nextUnused;
            nextUnused++;
        }
        update(rightChild[v], tm + 1, tr, max(l, tm + 1), r, val);
    }
    pushUp(v, tl, tr);
}

long long f(int q) {
    memset(st, 0, sizeof(st));
    memset(layers, 0, sizeof(layers));
    memset(leftChild, 0, sizeof(layers));
    memset(rightChild, 0, sizeof(layers));
    nextUnused = 2;
    edges.clear();
    for (int i = 0; i < K; i++) {
        int x1 = max(1, zombies[i].second - q) - 1;
        int x2 = min(M, zombies[i].second + q);
        int y1 = max(1, zombies[i].first - q);
        int y2 = min(N, zombies[i].first + q);
        edges.push_back({x1, y1, y2, 1});
        edges.push_back({x2, y1, y2, -1});
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) { return a.x < b.x; });
    long long ans = 0;
    for (int i = 0; i < edges.size(); i++) {
        if (i) {
            ans += (long long)st[1] * (edges[i].x - edges[i - 1].x);
        }
        update(1, 0, N, edges[i].y1, edges[i].y2, edges[i].w);
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    for (int i = 0; i < K; i++) {
        cin >> zombies[i].first >> zombies[i].second;
    }
    cin >> Q;
    cout << f(Q) - f(Q - 1) << "\n";
}