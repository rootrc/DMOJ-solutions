#include <bits/stdc++.h>

using namespace std;

#define MAX 1 << 20
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int N, M;
int arr[MAX];
pair<int, int> tree[MAX << 1 + 1];
int wins[MAX];

int main() {
    scan(N); scan(M);
    N = 1 << N;
    for (int i = 0; i < N; ++i) {
        scan(tree[i + N].first);
        tree[i + N].second = i + 1;
    }
    for (int i = N - 1; i > 0; --i)
        tree[i] = max(tree[i << 1], tree[i << 1 | 1]);
    char q;
    int a, b;
    for (int i = 0; i < M; ++i) {
        q = getchar();
        getchar();
        if (q == 'R') {
            scan(a); scan(b);
            --a;
            tree[a + N].first = b;
            for (int j = a + N >> 1; j > 0; j >>= 1)
                tree[j] = max(tree[j << 1], tree[j << 1 | 1]);
        } else if (q == 'S') {
            scan(a);
            --a;
            int ans = 0;
            for (int j = a + N >> 1; j > 0; j >>= 1) {
                if (tree[a + N] == tree[j]) ++ans;
                else break;
            }
            printf("%d\n", ans);
        } else 
            printf("%d\n", tree[1].second);
    }
}