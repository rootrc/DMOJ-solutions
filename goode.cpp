#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, M, L;
int st[MAX << 2];
bool lazy[MAX << 2];

inline void push_down(int v, int tl, int tr, int tm) {
    if (lazy[v]) {
        st[v << 1] = tm - tl + 1 - st[v << 1];
        st[v << 1 | 1] = tr - tm - st[v << 1 | 1];
        lazy[v << 1] ^= 1;
        lazy[v << 1 | 1] ^= 1;
        lazy[v] = 0;
    }
}

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = true;
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = st[v << 1] + st[v << 1 | 1];
}

void update(int v, int tl, int tr, int l, int r) {
    if (tl == l && r == tr) {
        st[v] = tr - tl + 1 - st[v];
        lazy[v] ^= 1;
        return;
    }
    int tm = (tl + tr) >> 1;
    push_down(v, tl, tr, tm);
    if (r <= tm) {
        update(v << 1, tl, tm, l, r);
    } else if (l > tm) {
        update(v << 1 | 1, tm + 1, tr, l, r);
    } else {
        update(v << 1, tl, tm, l, tm);
        update(v << 1 | 1, tm + 1, tr, tm + 1, r);
    }
    st[v] = st[v << 1] + st[v << 1 | 1];
}

int query(int v, int tl, int tr, int val) {
    if (tl == tr) {
        return tl;
    }
    int tm = (tl + tr) >> 1;
    push_down(v, tl, tr, tm);
    if (val > st[v]) {
        return -1;
    } else if (st[v << 1] >= val) {
        return query(v << 1, tl, tm, val);
    } else {
        return query(v << 1 | 1, tm + 1, tr, val - st[v << 1]);
    }
}
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> L;
    build(1, 1, N);
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        update(1, 1, N, a, b);
        int temp = query(1, 1, N, L);
        if (temp == -1) {
            cout << "AC?\n";
        } else {
            cout << temp << "\n";
        }
    }
}