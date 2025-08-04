#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

long long N, Q;
long long st0[MAX << 2];
long long lazy0[MAX << 2];
long long st1[MAX << 2];
long long lazy1[MAX << 2];

long long f(long long l, long long r) {
    return (r - l + 1) * (l + r) / 2;
}

void pushDown(long long v, long long tl, long long tr) {
    if (lazy0[v]) {
        long long tm = (tl + tr) >> 1;
        st0[v << 1] += f(tl, tm) * lazy0[v];
        st0[v << 1 | 1] += f(tm + 1, tr) * lazy0[v];
        lazy0[v << 1] += lazy0[v];
        lazy0[v << 1 | 1] += lazy0[v];
        lazy0[v] = 0;
    }
    if (lazy1[v]) {
        long long tm = (tl + tr) >> 1;
        st1[v << 1] += (long long) (tm - tl + 1) * lazy1[v];
        st1[v << 1 | 1] += (long long) (tr - tm) * lazy1[v];
        lazy1[v << 1] += lazy1[v];
        lazy1[v << 1 | 1] += lazy1[v];
        lazy1[v] = 0;
    }
}


void update(long long v, long long tl, long long tr, long long l, long long r, long long val0, long long val1) {
    if (l > r) {
        return;
    }
    if (l == tl && tr == r) {
        st0[v] += f(tl, tr) * val0;
        lazy0[v] += val0;
        st1[v] += (long long) (tr - tl + 1) * val1;
        lazy1[v] += val1;
        return;
    }
    pushDown(v, tl, tr);
    long long tm = (tl + tr) >> 1;
    update(v << 1, tl, tm, l, min(r, tm), val0, val1);
    update(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r, val0, val1);
    st0[v] = st0[v << 1] + st0[v << 1 | 1];
    st1[v] = st1[v << 1] + st1[v << 1 | 1];
}

long long query(long long v, long long tl, long long tr, long long l, long long r) {
    if (tr < l || tl > r) {
        return 0;
    }
    if (l <= tl && tr <= r) {
        return st0[v] + st1[v];
    }
    pushDown(v, tl, tr);
    long long tm = (tl + tr) >> 1;
    return query(v << 1, tl, tm, l, min(r, tm)) +
           query(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    long long op, l, r, a;
    for (long long i = 0; i < Q; i++) {
        cin >> op;
        if (op == 1) {
            cin >> l >> r >> a;
            update(1, 1, N, l, r, a, (1 - l) * a);
        } else if (op == 2) {
            cin >> l >> r;
            cout << query(1, 1, N, l, r) << "\n";
        }
    }
}