#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, Q;
unsigned int arr[MAX];
unsigned int st[4 * MAX];

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = arr[tl];
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = st[v << 1] & st[v << 1 | 1];
}

void update(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st[v] = val;
        return;
    }
    int tm = (tl + tr) >> 1;
    if (x <= tm) {
        update(v << 1, tl, tm, x, val);
    } else {
        update(v << 1 | 1, tm + 1, tr, x, val);
    }
    st[v] = st[v << 1] & st[v << 1 | 1];
}

unsigned int query(int v, int tl, int tr, int l, int r) {
    if (tl > r || tr < l) {
        return UINT_MAX;
    }
    if (l <= tl && tr <= r) {
        return st[v];
    }
    int tm = (tl + tr) >> 1;
    return query(v << 1, tl, tm, l, r) & query(v << 1 | 1, tm + 1, tr, l, r);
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
    unsigned a, b, c;
    for (int i = 0; i < Q; i++) {
        cin >> q >> a >> b;
        if (q == 'U') {
            update(1, 1, N, a, b);
        } else if (q == 'Q') {
            cin >> c;
            cout << (query(1, 1, N, a, b) & c) << "\n";
        }
    }
}