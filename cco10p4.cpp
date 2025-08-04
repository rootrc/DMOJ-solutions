#include <bits/stdc++.h>

using namespace std;

#define MAX 3001

#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;
int T, N, B;
vector<pair<int, int>> arr[5];
int dp[2][MAX];

int main() {
    scan(T); scan(N);
    int c, v, t;
    for (int i = 0; i < N; i++) {
        scan(c); scan(v); scan(t);
        arr[--t].push_back({c, v});
    }
    scan(B);
    for (int i = 0; i < T; i++) {
        for (auto &[w, v] : arr[i]) {
            for (int j = w; j <= B; j++) {
                dp[i & 1][j] = max(dp[i & 1][j], dp[(i & 1) ^ 1][j - w] + v);
            }
        }
    }
    int ans = -1;
    for (int i = 0; i <= B; i++) {
        ans = max(ans, dp[(T & 1) ^ 1][i]);
    }
    printf("%d\n", ans);
}