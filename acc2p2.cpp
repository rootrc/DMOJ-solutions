#include <bits/stdc++.h>

using namespace std;

#define MAX 500

int N;
string str;
bool dp[MAX][MAX];
vector<int> adjList[MAX];

void dfs(int start, int v) {
    if (dp[start][v]) {
        return;
    }
    dp[start][v] = true;
    for (int nextV : adjList[v]) {
        dfs(start, nextV);
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> str;
        for (int j = 0; j < N; j++) {
            if (str[j] == '1') {
                adjList[i].push_back(j);
            }
        }
    }
    for (int i = 0; i < N; i++) {
        dfs(i, i);
    }
    int ans = 0;
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            ans += (!dp[i][j] && !dp[j][i]);
        }
    }
    cout << ans << "\n";
}