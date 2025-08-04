#include <bits/extc++.h>

using namespace std;

#define MAX 100001

#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int N, Q;
int arr[MAX];
int bit[MAX][27];

inline void update(int x, int idx, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        bit[i][idx] += val;
    }
}

inline int query(int x, int idx) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i][idx];
    }
    return ans;
}

int main() {
    scan(N); scan(Q);
    for (int i = 1; i <= N; i++) {
        scan(arr[i]);
        for (int j = 0; j <= 26; j++) {
            if ((1 << j) & arr[i]) {
                update(i, j, 1);
            }
        }
    }
    int op, a, b;
    for (int i = 0; i < Q; i++) {
        scan(op); scan(a); scan(b);
        if (op == 1) {
            for (int j = 0; j <= 26; j++) {
                update(a, j, ((b >> j) & 1) - ((arr[a] >> j) & 1));
            }
            arr[a] = b;
            continue;
        }
        long long ans = 0;
        for (int j = 0; j <= 26; j++) {
            long long temp = query(b, j) - query(a - 1, j);
            if (op == 2) {
                ans += (long long) (1 << j) * (temp * (b - a) - (temp * (temp - 1) / 2));
            } else if (op == 3) {
                ans += (long long) (1 << j) * (temp * (temp - 1) / 2);
            } else if (op == 4) {
                ans += (long long) (1 << j) * (temp * (b - a - temp + 1));
            }
        }
        printf("%lld\n", ans);
    }
}