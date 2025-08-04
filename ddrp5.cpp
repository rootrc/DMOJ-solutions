#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int arr[MAX];

struct Node {
    int max1, max2, min1, min2;
};
Node st[MAX << 2];

Node combine(Node a, Node b) {
    int maxs[4] = {a.max1, a.max2, b.max1, b.max2};
    sort(maxs, maxs + 4);
    int mins[4] = {a.min1, a.min2, b.min1, b.min2};
    sort(mins, mins + 4);
    a.max1 = maxs[2];
    a.max2 = maxs[3];
    a.min1 = mins[0];
    a.min2 = mins[1];
    return a;
}

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st[v] = {arr[tl], (int) -1e9, arr[tl], (int) 1e9};
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = combine(st[v << 1], st[v << 1 | 1]);
}

void update(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st[v] = {val, (int) -1e9, val, (int) 1e9};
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

Node query(int v, int tl, int tr, int l, int r) {
    if (l <= tl && tr <= r) {
        return st[v];
    }
    int tm = (tl + tr) >> 1;
    if (r <= tm) {
        return query(v << 1, tl, tm, l, r);
    } else if (tm < l) {
        return query(v << 1 | 1, tm + 1, tr, l, r);
    }
    return combine(query(v << 1, tl, tm, l, r),
                   query(v << 1 | 1, tm + 1, tr, l, r));
}

int N, Q;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    build(1, 1, N);
    int q, a, b;
    int ans = 0;
    for (int i = 0; i < Q; i++) {
        cin >> q >> a >> b;
        a ^= ans;
        b ^= ans;
        if (q == 1) {
            update(1, 1, N, a, b);
        } else {
            int l = a * sqrt(N) - sqrt(N) + 1;
            int r = b * sqrt(N);
            Node node = query(1, 1, N, l, r);
            if (q == 2) {
                ans = node.min1 + node.min2;
            } else {
                ans = node.max1 + node.max2;
            }
            cout << ans << "\n";
        }
    }
}