#include <bits/stdc++.h>

using namespace std;

#define MAXN 1000000000000000000ll
#define MAXQ 5000001

long long N;
int Q;
int total;
long long st[MAXQ << 2];
long long st2[MAXQ << 2];
int lc[MAXQ << 2];
int rc[MAXQ << 2];

void update(int& v, long long tl, long long tr, long long x, long long val) {
    if (!v) {
        v = ++total;
    }
    if (tl == tr) {
        st[v] = val;
        st2[v] = val;
        return;
    }
    long long tm = (tl + tr) >> 1;
    if (x <= tm) {
        update(lc[v], tl, tm, x, val);
    } else {
        update(rc[v], tm + 1, tr, x, val);
    }
    st[v] = st[lc[v]] + st[rc[v]];
    st2[v] = max(st2[lc[v]], st2[rc[v]]);
}

long long querySum(int v, long long tl, long long tr, long long l, long long r) {
    if (l == tl && tr == r) {
        return st[v];
    }
    long long tm = (tl + tr) >> 1;
    if (r <= tm) {
        return querySum(lc[v], tl, tm, l, r);
    } else if (l > tm) {
        return querySum(rc[v], tm + 1, tr, l, r);
    } else {
        return querySum(lc[v], tl, tm, l, tm) + querySum(rc[v], tm + 1, tr, tm + 1, r);
    }
}

long long queryMax(int v, long long tl, long long tr, long long l, long long r) {
    if (l == tl && tr == r) {
        return st2[v];
    }
    long long tm = (tl + tr) >> 1;
    if (r <= tm) {
        return queryMax(lc[v], tl, tm, l, r);
    } else if (l > tm) {
        return queryMax(rc[v], tm + 1, tr, l, r);
    } else {
        return max(queryMax(lc[v], tl, tm, l, tm), queryMax(rc[v], tm + 1, tr, tm + 1, r));
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    char q;
    long long x, v, l, r;
    long long lastAns = 0;
    int root = 0;
    for (int i = 0; i < Q; i++) {
        cin >> q;
        if (q == 'C') {
            cin >> x >> v;
            update(root, 1, MAXN, x ^ lastAns, v ^ lastAns);
        } else if (q == 'S') {
            cin >> l >> r;
            lastAns = querySum(root, 1, MAXN, l ^ lastAns, r ^ lastAns);
            cout << lastAns << "\n";
        } else if (q == 'M') {
            cin >> l >> r;
            lastAns = queryMax(root, 1, MAXN, l ^ lastAns, r ^ lastAns);
            cout << lastAns << "\n";
        }
    }
}