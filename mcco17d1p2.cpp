#include <bits/stdc++.h>

using namespace std;

#define MAX 200001
int N, K, Q;
long long st[MAX << 2];
long long lazy[MAX << 2];

void update(int v, int tl, int tr, int l, int r, int val) {
    if (lazy[v]) {
        st[v] += lazy[v];
        if (tl != tr) {
            lazy[v << 1] += lazy[v];
            lazy[v << 1 | 1] += lazy[v];
        }
        lazy[v] = 0;
    }
    if (tl > tr || tl > r || tr < l) {
        return;
    }
    if (tl >= l && tr <= r) {
        st[v] += val;
        if (tl != tr) {
            lazy[v << 1] += val;
            lazy[v << 1 | 1] += val;
        }
        return;
    }
    int tm = (tl + tr) >> 1;
    update(v << 1, tl, tm, l, r, val);
    update(v << 1 | 1, tm + 1, tr, l, r, val);
    st[v] = max(st[v << 1], st[v << 1 | 1]);
}

long long query(int v, int tl, int tr, int l, int r) {
    if (tl > tr || tl > r || tr < l) {
        return -1;
    }
    if (lazy[v]) {
        st[v] += lazy[v];
        if (tl != tr) {
            lazy[v << 1] += lazy[v];
            lazy[v << 1 | 1] += lazy[v];
        }
        lazy[v] = 0;
    }
    if (tl >= l && tr <= r) {
        return st[v];
    }
    int tm = (tl + tr) >> 1;
    return max(query(v << 1, tl, tm, l, r), query(v << 1 | 1, tm + 1, tr, l, r));
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K >> Q;
    int a, b, c;
    for (int i = 0; i < Q; i++) {
        cin >> a >> b >> c;
        if (a == 0) {
            update(1, 1, N, max(1, b - K + 2), b + 1, c);
        } else if (a == 1) {
            cout << query(1, 1, N, b + 1, c + 1) << '\n';
        }
    }
}