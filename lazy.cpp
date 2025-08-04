#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, Q;
int arr[MAX];
long long st[MAX << 2];
long long lazy[MAX << 2];
long long lazy2[MAX << 2];

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = arr[tl];
    } else {
        int tm = (tl + tr) >> 1;
        build(v << 1, tl, tm);
        build(v << 1 | 1, tm + 1, tr);
        st[v] = min(st[v << 1], st[v << 1 | 1]);
    }
}

inline void push(int v) {
    if (lazy2[v]) {
        st[v << 1 | 1] = lazy2[v];
        st[v << 1] = lazy2[v];
        lazy[v << 1] = 0;
        lazy[v << 1 | 1] = 0;
        lazy2[v << 1] = lazy2[v];
        lazy2[v << 1 | 1] = lazy2[v];
        lazy2[v] = 0;
    }
    if (lazy[v]) {
        st[v << 1] += lazy[v];
        st[v << 1 | 1] += lazy[v];
        lazy[v << 1] += lazy[v];
        lazy[v << 1 | 1] += lazy[v];
        lazy[v] = 0;
    }
}

void update1(int v, int tl, int tr, int l, int r, int val) {
    if (l > r) {
        return;
    }
    if (l == tl && tr == r) {
        st[v] += val;
        lazy[v] += val;
        return;
    }
    push(v);
    int tm = (tl + tr) >> 1;
    update1(v << 1, tl, tm, l, min(r, tm), val);
    update1(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r, val);
    st[v] = min(st[v << 1], st[v << 1 | 1]);
}

void update2(int v, int tl, int tr, int l, int r, int val) {
    if (l > r) {
        return;
    }
    if (l == tl && tr == r) {
        st[v] = val;
        lazy2[v] = val;
        lazy[v] = 0;
        return;
    }
    push(v);
    int tm = (tl + tr) >> 1;
    update2(v << 1, tl, tm, l, min(r, tm), val);
    update2(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r, val);
    st[v] = min(st[v << 1], st[v << 1 | 1]);
}

long long query(int v, int tl, int tr, int l, int r) {
    if (tr < l || tl > r) {
        return 1e18;
    }
    if (l <= tl && tr <= r) {
        return st[v];
    }
    push(v);
    int tm = (tl + tr) >> 1;
    return min(query(v << 1, tl, tm, l, min(r, tm)),
               query(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r));
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    build(1, 1, N);
    int op, l, r, v;
    for (int i = 0; i < Q; i++) {
        cin >> op;
        if (op == 1) {
            cin >> l >> r >> v;
            update1(1, 1, N, l, r, v);
        } else if (op == 2) {
            cin >> l >> r >> v;
            update2(1, 1, N, l, r, v);
        } else if (op == 3) {
            cin >> l >> r;
            cout << query(1, 1, N, l, r) << "\n";
        }
    }
}