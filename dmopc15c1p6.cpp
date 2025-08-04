#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, M, Q;
int arr[MAX];
int st[MAX << 2];
int lazy[MAX << 2];

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = arr[tl] % M;
    } else {
        int tm = (tl + tr) >> 1;
        build(v << 1, tl, tm);
        build(v << 1 | 1, tm + 1, tr);
        st[v] = (st[v << 1] + st[v << 1 | 1]) % M;
    }
}

void push(int v, int tl, int tr) {
    if (lazy[v]) {
        int tm = (tl + tr) >> 1;
        st[v << 1] += (tm - tl + 1) * lazy[v];
        lazy[v << 1] += lazy[v];
        st[v << 1 | 1] += (tr - tm) * lazy[v];
        lazy[v << 1 | 1] += lazy[v];
        st[v << 1] %= M;
        lazy[v << 1] %= M;
        st[v << 1 | 1] %= M;
        lazy[v << 1 | 1] %= M;
        lazy[v] = 0;
    }
}

void update(int v, int tl, int tr, int l, int r, int val) {
    if (l > r) {
        return;
    }
    if (l == tl && tr == r) {
        st[v] += (tr - tl + 1) * val;
        lazy[v] += val;
        st[v] %= M;
        lazy[v] %= M;
    } else {
        push(v, tl, tr);
        int tm = (tl + tr) >> 1;
        update(v << 1, tl, tm, l, min(r, tm), val);
        update(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r, val);
        st[v] = (st[v << 1] + st[v << 1 | 1]) % M;
    }
}

int query(int v, int tl, int tr, int l, int r) {
    if (l > r) {
        return 0;
    }
    if (l == tl && tr == r) {
        return st[v];
    }
    push(v, tl, tr);
    int tm = (tl + tr) >> 1;
    return (query(v << 1, tl, tm, l, min(r, tm)) +
            query(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r)) %
           M;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    build(1, 1, N);
    int c, l, r, x;
    for (int i = 0; i < Q; i++) {
        cin >> c;
        if (c == 1) {
            cin >> l >> r >> x;
            update(1, 1, N, l, r, x % M);
        } else if (c == 2) {
            cin >> l >> r;
            cout << query(1, 1, N, l, r) % M << "\n";
        }
    }
}