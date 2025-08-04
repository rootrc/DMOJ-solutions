#include <bits/stdc++.h>

using namespace std;

#define MAX 500001
#define MOD 1000000007

int N, M;
long long X[MAX];
long long Y[MAX];

struct Node {
    long long val;
    double max;
} st0[MAX << 2], st1[MAX << 2];

inline void combine(int v) {
    if (st0[v << 1].max > st1[v << 1].max + st0[v << 1 | 1].max) {
        st0[v] = st0[v << 1];
    } else {
        st0[v] = {(st1[v << 1].val * st0[v << 1 | 1].val) % MOD,
                  st1[v << 1].max + st0[v << 1 | 1].max};
    }
    st1[v] = {(st1[v << 1].val * st1[v << 1 | 1].val) % MOD,
              st1[v << 1].max + st1[v << 1 | 1].max};
}

void build(int v, int tl, int tr) {
    if (tl == tr) {
        st0[v] = {(X[tl] * Y[tl]) % MOD, log(X[tl]) + log(Y[tl])};
        st1[v] = {X[tl], log(X[tl])};
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    combine(v);
}

void update0(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st0[v] = {(val * Y[tl]) % MOD, log(val) + log(Y[tl])};
        st1[v] = {val, log(val)};
        return;
    }
    int tm = (tl + tr) >> 1;
    if (x <= tm) {
        update0(v << 1, tl, tm, x, val);
    } else {
        update0(v << 1 | 1, tm + 1, tr, x, val);
    }
    combine(v);
}

void update1(int v, int tl, int tr, int x, int val) {
    if (tl == tr) {
        st0[v] = {(val * X[tl]) % MOD, log(val) + log(X[tl])};
        return;
    }
    int tm = (tl + tr) >> 1;
    if (x <= tm) {
        update1(v << 1, tl, tm, x, val);
    } else {
        update1(v << 1 | 1, tm + 1, tr, x, val);
    }
    combine(v);
}

int init(int _N, int _X[], int _Y[]) {
    N = _N;
    for (int i = 0; i < N; i++) {
        X[i] = _X[i];
    }
    for (int i = 0; i < N; i++) {
        Y[i] = _Y[i];
    }
    build(1, 0, N - 1);
    return st0[1].val;
}

int updateX(int pos, int val) {
    X[pos] = val;
    update0(1, 0, N - 1, pos, val);
    return st0[1].val;
}

int updateY(int pos, int val) {
    Y[pos] = val;
    update1(1, 0, N - 1, pos, val);
    return st0[1].val;
}