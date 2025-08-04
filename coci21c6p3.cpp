#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, M;
vector<int> adjList[MAX];
int deg[MAX];
vector<int> topo;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[b].push_back(a);
        deg[a]++;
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
        for (int nextV: adjList[v]) {
            deg[nextV]--;
            if (!deg[nextV]) {
                q.push(nextV);
            }
        }
    }
    for (int i = 1; i <= N; i++) { 
        if (deg[i]) {
            cout << "-1\n";
            return 0;
        }
    }
    cout << N << "\n";
    for (int i: topo) {
        cout << i << " 1\n";
    }
}