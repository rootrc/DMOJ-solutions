#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;

int arr[MAX];
int st[4 * MAX];

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = arr[tl];
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = min(st[v << 1], st[v << 1 | 1]);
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
    st[v] = min(st[v << 1], st[v << 1 | 1]);
}

int query(int v, int tl, int tr, int l, int r) {
    if (l <= tl && tr <= r) {
        return st[v];
    }
    int tm = (tl + tr) >> 1;
    if (r <= tm) {
        return query(v << 1, tl, tm, l, r);
    } else if (tm < l) {
        return query(v << 1 | 1, tm + 1, tr, l, r);
    }
     
    return min(query(v << 1, tl, tm, l, r), query(v << 1 | 1, tm + 1, tr, l, r));
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    build(1, 1, N);
    char q;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> q >> a >> b;
        if (q == 'M') {
            update(1, 1, N, a + 1, b);
        } else if (q == 'Q') {
            cout << query(1, 1, N, a + 1, b + 1) << "\n";
        }
    }
}