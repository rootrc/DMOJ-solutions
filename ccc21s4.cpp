#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, W, D;
vector<int> adjList[MAX];
int arr[MAX];
int dist[MAX];
multiset<int> s;

void bfs() {
    for (int i = 1; i < N; i++) {
        dist[i] = 1e9;
    }
    queue<int> q;
    q.push(N);
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        for (int nextV : adjList[v]) {
            if (dist[nextV] == 1e9) {
                dist[nextV] = dist[v] + 1;
                q.push(nextV);
            }
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> W >> D;
    int a, b;
    for (int i = 0; i < W; i++) {
        cin >> a >> b;
        adjList[b].push_back(a);
    }
    bfs();
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        s.insert(dist[arr[i]] + i - 1);
    }
    for (int i = 0; i < D; i++) {
        cin >> a >> b;
        s.extract(dist[arr[a]] + a - 1);
        s.extract(dist[arr[b]] + b - 1);
        swap(arr[a], arr[b]);
        s.insert(dist[arr[a]] + a - 1);
        s.insert(dist[arr[b]] + b - 1);
        cout << *s.begin() << "\n";
    }
}