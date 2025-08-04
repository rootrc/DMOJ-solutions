#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;

int arr[MAX];
int st1[4 * MAX];
int st2[4 * MAX];
int st3[4 * MAX];

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st1[v] = arr[tl];
        st2[v] = arr[tl];
        st3[v] = 1;
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st1[v] = min(st1[v << 1], st1[v << 1 | 1]);
    st2[v] = gcd(st2[v << 1], st2[v << 1 | 1]);
    st3[v] = 0;
    if (st2[v] == st2[v << 1]) {
        st3[v] += st3[v << 1];
    }
    if (st2[v] == st2[v << 1 | 1]) {
        st3[v] += st3[v << 1 | 1];
    }
}

void update(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st1[v] = val;
        st2[v] = val;
        return;
    }
    int tm = (tl + tr) >> 1;
    if (x <= tm) {
        update(v << 1, tl, tm, x, val);
    } else {
        update(v << 1 | 1, tm + 1, tr, x, val);
    }
    st1[v] = min(st1[v << 1], st1[v << 1 | 1]);
    st2[v] = gcd(st2[v << 1], st2[v << 1 | 1]);
    st3[v] = 0;
    if (st2[v] == st2[v << 1]) {
        st3[v] += st3[v << 1];
    }
    if (st2[v] == st2[v << 1 | 1]) {
        st3[v] += st3[v << 1 | 1];
    }
}

int queryMin(int v, int tl, int tr, int l, int r) {
    if (tl > r || tr < l) {
        return 1e9;
    }
    if (l <= tl && tr <= r) {
        return st1[v];
    }
    int tm = (tl + tr) >> 1;
    return min(queryMin(v << 1, tl, tm, l, r), queryMin(v << 1 | 1, tm + 1, tr, l, r));
}

int queryGCD(int v, int tl, int tr, int l, int r) {
    if (tl > r || tr < l) {
        return 0;
    }
    if (l <= tl && tr <= r) {
        return st2[v];
    }
    int tm = (tl + tr) >> 1;
    return gcd(queryGCD(v << 1, tl, tm, l, r), queryGCD(v << 1 | 1, tm + 1, tr, l, r));
}

int queryFreq(int v, int tl, int tr, int l, int r, int val) {
    if (tl > r || tr < l) {
        return 0;
    }
    if (l <= tl && tr <= r) {
        if (st2[v] == val) {
            return st3[v];
        }
        return 0;
    }
    int tm = (tl + tr) >> 1;
    return queryFreq(v << 1, tl, tm, l, r, val) + queryFreq(v << 1 | 1, tm + 1, tr, l, r, val);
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
    int x, v, l, r;
    for (int i = 0; i < M; i++) {
        cin >> q;
        if (q == 'C') {
            cin >> x >> v;
            update(1, 1, N, x, v);
        } else if (q == 'M') {
            cin >> l >> r;
            cout << queryMin(1, 1, N, l, r) << "\n";
        } else if (q == 'G') {
            cin >> l >> r;
            cout << queryGCD(1, 1, N, l, r) << "\n";
        } else if (q == 'Q'){
            cin >> l >> r;
            cout << queryFreq(1, 1, N, l, r, queryGCD(1, 1, N, l, r)) << "\n";
        }
    }
}