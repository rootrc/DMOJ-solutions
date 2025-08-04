#include <bits/stdc++.h>

using namespace std;

#define MAX 100001
#define MOD 1000000007

int N;
vector<int> adjList[MAX];
long long dp[2][MAX];

void dfs(int v, int prev) {
    dp[0][v] = 1;
    dp[1][v] = 1;
    for (int nextV : adjList[v]) {
        if (nextV != prev) {
            dfs(nextV, v);
            dp[0][v] *= dp[0][nextV] + dp[1][nextV];
            dp[1][v] *= dp[0][nextV];
            dp[0][v] %= MOD;
            dp[1][v] %= MOD;
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, 0);
    cout << (dp[0][1] + dp[1][1]) % MOD << "\n";
}