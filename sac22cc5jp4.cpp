#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
vector<int> adjList[MAX];
int in_deg[MAX];
vector<int> topo;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int C, Ci;
    for (int i = 1; i <= N; i++) {
        cin >> C;
        for (int j = 0; j < C; j++) {
            cin >> Ci;
            adjList[Ci].push_back(i);
            in_deg[i]++;
        }
    }
    queue<int> q;
    for (int v = 1; v <= N; v++) {
        if (!in_deg[v]) {
            q.push(v);
        }
    }
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        topo.push_back(v);
        for (int nextV: adjList[v]) {
            in_deg[nextV]--;
            if (!in_deg[nextV]) {
                q.push(nextV);
            }
        }
    }
    for (int i: topo) {
        cout << i << " ";
    }
    cout << "\n";
}