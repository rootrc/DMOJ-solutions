#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, Q;
int arr[MAX];

struct vertex {
    long long sum;
    long long prefix;
    long long suffix;
    long long ans;
} st[4 * MAX];

vertex getVertex(long long x) {
    vertex res = {x, x, x, x};
    return res;
}

vertex combine(vertex l, vertex r) {
    vertex res;
    res.sum = l.sum + r.sum;
    res.prefix = max(l.prefix, l.sum + r.prefix);
    res.suffix = max(r.suffix, r.sum + l.suffix);
    res.ans = max(max(l.ans, r.ans), l.suffix + r.prefix);
    return res;
}

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = getVertex(arr[tl]);
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = combine(st[v << 1], st[v << 1 | 1]);
}

void update(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st[v] = getVertex(val);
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
        return (vertex) {-1000000000000, -1000000000000, -1000000000000, -1000000000000};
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
    char c;
    int a, b;
    for (int i = 0; i < Q; i++) {
        cin >> c >> a >> b;
        if (c == 'S') {
            update(1, 1, N, a, b);
        } else if (c == 'Q') {
            cout << query(1, 1, N, a, b).ans << "\n";
        }
    }
}