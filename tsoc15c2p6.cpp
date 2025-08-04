#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, Q;
int arr[MAX];
long long st[4 * MAX];
long long lazy[4 * MAX];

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

inline void push_down(int v, int tl, int tr) {
    if (!lazy[v] || tl == tr) {
        return;
    }
    st[v << 1] += lazy[v];
    lazy[v << 1] += lazy[v];
    st[v << 1 | 1] += lazy[v];
    lazy[v << 1 | 1] += lazy[v];
    lazy[v] = 0;
}

void update(int v, int tl, int tr, int l, int r, int val) {
    push_down(v, tl, tr);
    if (tr < l || tl > r) {
        return;
    }
    if (l <= tl && tr <= r) {
        lazy[v] += val;
        st[v] += val;
        return;
    }
    int tm = (tl + tr) >> 1;
    update(v << 1, tl, tm, l, min(r, tm), val);
    update(v << 1 | 1, tm + 1, tr, max(l, tm + 1), r, val);
    st[v] = min(st[v << 1], st[v << 1 | 1]);
}

long long query(int v, int tl, int tr, int l, int r) {
    if (tl > r || tr < l) {
        return 1000000000;
    }
    if (tl >= l && tr <= r) {
        return st[v];
    }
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
    query(1, 1, N, 1, 2);
    int a, b, c;
    for (int i = 0; i < Q; i++) {
        cin >> a >> b >> c;
        update(1, 1, N, a, b, -c);
        cout << max(0ll, query(1, 1, N, a, b)) << " " << max(0ll, query(1, 1, N, 1, N)) << "\n";
    }
}