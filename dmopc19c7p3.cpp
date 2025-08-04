#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
long long K;
long long w[MAX];
vector<int> adjList[MAX];
bool visited[MAX];
bool isAns;
long long sum;
vector<int> ans;

void dfs(int v) {
    if (isAns) {
        return;
    }
    visited[v] = true;
    sum += w[v];
    ans.push_back(v);
    if (sum >= K) {
        isAns = true;
        return;
    }
    for (int nextV : adjList[v]) {
        if (!visited[nextV]) {
            dfs(nextV);
        }
    }
    if (isAns) {
        return;
    }
    sum -= w[v];
    ans.pop_back();
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i <= N; i++) {
        cin >> w[i];
        if (K <= w[i] && w[i] <= 2 * K) {
            cout << "1\n" << w[i] << "\n";
            return 0;
        }
        if (w[i] > 2 * K) {
            visited[i] = true;
        }
    }
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    for (int v = 1; v <= N; v++) {
        if (!visited[v]) {
            dfs(v);
        }
        if (isAns) {
            cout << ans.size() << "\n";
            for (int v : ans) {
                cout << v << " ";
            }
            cout << "\n";
            return 0;
        }
    }
    cout << "-1\n";
}