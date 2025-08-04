#include <bits/stdc++.h>

using namespace std;

int N, M, A, B;
vector<int> adjList[2001];
bool visited[2001];
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> A >> B;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    queue<int> q;
    q.push(A);
    visited[A] = true;
    while(!q.empty()) {
        int v = q.front();
        q.pop();
        for (int nextV: adjList[v]) {
            if (!visited[nextV]) {
                visited[nextV] = true;
                q.push(nextV);
            }
        }
    }
    if (visited[B]) {
        cout << "GO SHAHIR!\n";
    } else {
        cout << "NO SHAHIR!\n";
    }
}