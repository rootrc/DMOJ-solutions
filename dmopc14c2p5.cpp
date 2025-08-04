#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;
#define MAX 1000001

int N, M;
vector<int> adjList[MAX];
double dp[MAX];

int main() {
    scan(N); scan(M);
    int a, b;
    for (int i = 0; i < M; ++i) {
        scan(a); scan(b);
        adjList[a].push_back(b);
    }
    dp[1] = 1;
    for (int v = 1; v <= N; ++v)
        if (adjList[v].size())
            for (int nextV : adjList[v]) dp[nextV] += dp[v] / adjList[v].size();
        else
            printf("%.9f\n", dp[v]);
}