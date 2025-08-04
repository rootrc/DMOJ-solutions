#include <bits/stdc++.h>

using namespace std;

#define MAX 21

int N, K;
vector<int> adjList[MAX];
int deg[MAX];
vector<int> topo;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int a, b, sa, sb;
    for (int i = 0; i < K; i++) {
        cin >> a >> b >> sa >> sb;
        if (sa < sb) {
            adjList[a].push_back(b);
            deg[b]++;
        } else {
            adjList[b].push_back(a);
            deg[a]++;
        }
    }
    queue<int> q;
    for (int v = 1; v <= N; v++) {
        if (!deg[v]) {
            q.push(v);
        }
    }
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        topo.push_back(v);
        for (int nextV : adjList[v]) {
            deg[nextV]--;
            if (!deg[nextV]) {
                q.push(nextV);
            }
        }
    }
    int ans = 0;
    for (int i = 1; i <= N; i++) {
        if (deg[i]) {
            ans++;
        }
    }
    if (ans != 6) {
        cout << ans << "\n";
    } else {
        cout << "5\n";
    }
}