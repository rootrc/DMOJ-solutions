#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, M;
vector<int> adjList[MAX];
bool visited[MAX];

void dfs(int v) {
    visited[v] = true;
    if(v == N * M) {
        cout << "yes\n";
        exit(0);
    }
    for (int nextV : adjList[v]) {
        if (!visited[nextV]) {
            dfs(nextV);
        }
    }
}


int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N;
    int a;
    for (int i = 1; i <= M; i++) {
        for (int j = 1; j <= N; j++) {
            cin >> a;
            adjList[i * j].push_back(a);
        }
    }
    dfs(1);
    cout << "no\n"; 
}