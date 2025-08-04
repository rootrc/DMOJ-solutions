#include <bits/stdc++.h>

using namespace std;

#define MAX 500001
#define MOD 1000000007

int N, Q;
long long power[MAX], power2[MAX];

struct Node {
    int l, r;
    long long val, val2;
} st[MAX << 2];

inline Node combine(Node a, Node b) {
    if (a.val == -1) {
        return b;
    }
    if (b.val == -1) {
        return a;
    }
    Node ans;
    ans.l = a.l;
    ans.r = b.r;
    ans.val = (a.val * power[ b.r - b.l + 1] % MOD + b.val) % MOD;
    ans.val2 = (a.val2 * power2[ b.r - b.l + 1] % MOD + b.val2) % MOD;
    return ans;
}

void build(int v, int tl, int tr) {
    if (tl == tr) {
        long long temp;
        cin >> temp;
        st[v] = {tl, tr, temp, temp};
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = combine(st[v << 1], st[v << 1 | 1]);
}

void update(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st[v] = {tl, tr, val, val};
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
    if (tl > r || tr < l) {
        return {0, 0, -1, -1};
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
    power[0] = 1;
    power2[0] = 1;
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        power[i] = (power[i - 1] * 13331) % MOD;
        power2[i] = (power2[i - 1] * 131) % MOD;
    }
    build(1, 1, N);
    int q;
    int l1, r1, l2, r2;
    int idx, v;
    for (int i = 0; i < Q; i++) {
        cin >> q;
        if (q == 1) {
            cin >> l1 >> r1 >> l2 >> r2;
            cout << (query(1, 1, N, l1, r1).val == query(1, 1, N, l2, r2).val && query(1, 1, N, l1, r1).val2 == query(1, 1, N, l2, r2).val2) << "\n";
        } else if (q == 2) {
            cin >> idx >> v;
            update(1, 1, N, idx, v);
        }
    }
}