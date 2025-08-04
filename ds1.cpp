#include <bits/extc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;
#define MAX 100001

int N, M;
int arr[MAX];
long long bit[MAX];
long long freq[MAX];

inline void update(long long bit[], int x, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        bit[i] += val;
    }
}

inline long long query(long long bit[], int x) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

int main() {
    scan(N); scan(M);
    for (int i = 1; i <= N; i++) {
        scan(arr[i]);
        update(bit, i, arr[i]);
        update(freq, arr[i], 1);
    }
    int x, l, r, v;
    for (int i = 0; i < M; i++) {
        switch (getchar()) {
            case 'C':
                scan(x); scan(v);
                update(freq, arr[x], -1);
                update(bit, x, v - arr[x]);
                update(freq, v, 1);
                arr[x] = v;
                break;
            case 'S':
                scan(l); scan(r);
                printf("%lld\n", query(bit, r) - query(bit, l - 1));
                break;
            case 'Q':
                scan(v);
                printf("%lld\n",  query(freq, v));
                break;
        }
    }
}