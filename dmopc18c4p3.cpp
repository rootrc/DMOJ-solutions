#include <bits/stdc++.h>
using namespace std;
#define MAX 200000
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;
int N, a[MAX], b[MAX], dp[2][2];
int main() {
    scan(N);
    for (int i = 0; i < N; i++) scan(a[i]);
    for (int i = 0; i < N; i++) scan(b[i]);
    dp[1][0] = 1e9;
    for (int i = 0; i < N; i++) {
        dp[0][(i & 1) ^ 1] = min(dp[0][i & 1] + a[i], dp[1][i & 1] + b[i]);
        dp[1][(i & 1) ^ 1] = min(dp[1][i & 1] + a[i], dp[0][i & 1] + b[i]);
    }
    cout << dp[0][N & 1] << "\n";
}