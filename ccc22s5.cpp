#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
vector<int> adjList[MAX];
bool P[MAX];
int C[MAX];
long long dp[MAX][3];

void dfs(int v, int prev) {
    long long sum0 = 0;
    long long sum1 = 0;
    long long sum2 = 0;
    long long min1 = 1e9;
    long long min2 = 1e9;
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        dfs(nextV, v);
        sum0 += dp[nextV][0];
        sum1 += dp[nextV][1];
        sum2 += dp[nextV][2];
        min1 = min(min1, dp[nextV][2] - dp[nextV][1]);
        min2 = min(min2, dp[nextV][2] - dp[nextV][0] + C[v]);
    }
    if (P[v]) {
        dp[v][0] = sum1;
        dp[v][1] = sum1;
        dp[v][2] = sum0 + C[v];
    } else {
        dp[v][0] = min(sum0 + C[v], sum1);
        dp[v][1] = sum1 + min1;
        dp[v][2] = sum0 + min2;
    }
    dp[v][1] = min(dp[v][1], dp[v][2]);
    dp[v][0] = min(dp[v][0], dp[v][1]);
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
    string str;
    cin >> str;
    for (int i = 1; i <= N; i++) {
        P[i] = (str[i - 1] == 'Y');
    }
    for (int i = 1; i <= N; i++) {
        cin >> C[i];
    }
    dfs(1, -1);
    cout << dp[1][1] << "\n";
}