#include <bits/stdc++.h>

using namespace std;

#define MAX 2000001

struct Vertex {
    int top = 0;
    int bottom = 1e9;
    int val = 0;
    bool lazy;
} st[MAX << 2];

inline void push_down(int v, int tl, int tr) {
    if (st[v].lazy) {
        if (tl == tr) {
            st[tl].val = min(max(st[v].top, st[tl].val), st[v].bottom);
        } else {
            st[v << 1].lazy = 1;
            st[v << 1 | 1].lazy = 1;
            st[v << 1].top = min(max(st[v].top, st[v << 1].top), st[v].bottom);
            st[v << 1].bottom =
                max(min(st[v].bottom, st[v << 1].bottom), st[v].top);
            st[v << 1 | 1].top =
                min(max(st[v].top, st[v << 1 | 1].top), st[v].bottom);
            st[v << 1 | 1].bottom =
                max(min(st[v].bottom, st[v << 1 | 1].bottom), st[v].top);
        }
        st[v].lazy = 0;
        st[v].top = 0;
        st[v].bottom = 1e9;
    }
}

int update1(int v, int tl, int tr, int l, int r, int val) {
    push_down(v, tl, tr);
    if (tr < l || r < tl) {
        return 1;
    }
    if (l <= tl && tr <= r) {
        st[v].top = max(val, st[v].top);
        st[v].bottom = max(val, st[v].bottom);
        st[v].lazy = 1;
        push_down(v, tl, tr);
        return 1;
    }
    int tm = (tl + tr) >> 1;
    return update1(v << 1, tl, tm, l, r, val) +
           update1(v << 1 | 1, tm + 1, tr, l, r, val);
}

int update2(int v, int tl, int tr, int l, int r, int val) {
    push_down(v, tl, tr);
    if (tr < l || r < tl) {
        return 1;
    }
    if (l <= tl && tr <= r) {
        st[v].top = min(val, st[v].top);
        st[v].bottom = min(val, st[v].bottom);
        st[v].lazy = 1;
        push_down(v, tl, tr);
        return 1;
    }
    int tm = (tl + tr) >> 1;
    return update2(v << 1, tl, tm, l, r, val) +
           update2(v << 1 | 1, tm + 1, tr, l, r, val);
}

int query(int v, int tl, int tr, int x) {
    push_down(v, tl, tr);
    if (tl == tr) {
        return st[tl].val;
    }
    int tm = (tl + tr) >> 1;
    if (x <= tm) {
        return query(v << 1, tl, tm, x);
    } else {
        return query(v << 1 | 1, tm + 1, tr, x);
    }
}

int N, K;
int op[MAX], tl[MAX], tr[MAX], height[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 0; i < K; i++) {
        cin >> op[i] >> tl[i] >> tr[i] >> height[i];
    }
    for (int i = 0; i < K; i++) {
        if (op[i] == 1) {
            update1(1, 1, N, tl[i] + 1, tr[i] + 1, height[i]);
        } else {
            update2(1, 1, N, tl[i] + 1, tr[i] + 1, height[i]);
        }
    }
    for (int i = 0; i < N; i++) {
        cout << query(1, 1, N, i + 1) << "\n";
    }

}