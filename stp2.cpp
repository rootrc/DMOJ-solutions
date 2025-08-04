#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, Q;

int arr[MAX];
struct vertex {
    int m, idx;
} st[4 * MAX];

vertex combine(vertex l, vertex r) {
    vertex res;
    if (l.m < r.m) {
        res.m = l.m;
        res.idx = l.idx;
    } else if (l.m > r.m) {
        res.m = r.m;
        res.idx = r.idx;
    } else {
        res.m = l.m;
        res.idx = min(l.idx, r.idx);
    }
    return res;
}

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = {arr[tl], tl};
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = combine(st[v << 1], st[v << 1 | 1]);
}

void update(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st[v] = {val, x};
        return;
    }
    int tm = (tl + tr) >> 1;
    if (x <= tm) {
        update(v << 1, tl, tm, x, val);
    } else {
        update(v << 1 | 1, tm + 1, tr, x, val);
    }
    st[v] = combine(st[v << 1], st[v << 1 | 1]);
}

vertex query(int v, int tl, int tr, int l, int r) {
    if (tl > r || tr < l) {
        return {1000000000, 1000000000};
    }
    if (l <= tl && tr <= r) {
        return st[v];
    }
    int tm = (tl + tr) >> 1;
    return combine(query(v << 1, tl, tm, l, r), query(v << 1 | 1, tm + 1, tr, l, r));
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    build(1, 1, N);
    char q;
    int a, b;
    for (int i = 0; i < Q; i++) {
        cin >> q >> a >> b;
        if (q == 'U') {
            update(1, 1, N, a, b);
        } else if (q == 'M') {
            vertex ans = query(1, 1, N, a, b);
            cout << ans.m << " " << ans.idx << "\n";
        }
    }
}