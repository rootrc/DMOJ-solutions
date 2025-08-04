#include <bits/stdc++.h>

using namespace std;

#define MAX 1 << 13
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int N, Q;
int arr[MAX];

int main() {
    scan(N);
    for (int i = 0; i < N; i++) {
        scan(arr[i]);
    }
    scan(Q);
    int op;
    int l, r, a, b, idx, h;
    while (Q--) {
        scan(op);
        if (op == 1) {
            scan(l); scan(r); scan(a); scan(b);
            int cnt = 0;
            for (int i = l; i <= r; i++) {
                cnt += (arr[i] >= a && arr[i] <= b);
            }
            cout << cnt << '\n';
        } else {
            scan(idx); scan(h);
            arr[idx] = h;
        }
    }
}