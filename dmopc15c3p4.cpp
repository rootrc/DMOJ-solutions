#include <bits/stdc++.h>

using namespace std;

#define MAX 3001
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int N, X, Q;
int x[MAX];
int y[MAX];
long long dist[MAX];
bool used[MAX];

int main() {
    scan(N);
    for (int i = 1; i <= N; i++) {
        scan(x[i]); scan(y[i]);
        dist[i] = 1e18;
    }
    scan(X);
    dist[X] = 0;
    for (int i = 1; i <= N; i++) {
        int v = -1;
        for (int j = 1; j <= N; j++)
            if (!used[j] && (v == -1 || dist[j] < dist[v])) v = j;
        used[v] = 1;
        for (int j = 1; j <= N; j++) {
            if (v == j) continue;
            dist[j] = min(dist[j], dist[v] + (long long)(x[v] - x[j]) * (x[v] - x[j]) + (long long)(y[v] - y[j]) * (y[v] - y[j]));
        }
    }
    sort(dist + 1, dist + N + 1);
    scan(Q);
    long long q;
    for (int i = 1; i <= Q; i++) {
        scan(q);
        cout << (upper_bound(dist + 1, dist + N + 1, q) - dist - 1) << "\n";
    }
}