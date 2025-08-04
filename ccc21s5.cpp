#include <bits/stdc++.h>

using namespace std;

#define MAX 150001

int N, M;
int X[MAX], Y[MAX], Z[MAX];
int lazy[MAX][17];
int cnt = 1;
int st[MAX << 4];
int arr[MAX];
int arr2[17];

void build(int v, int tl, int tr) {
    if (tl == tr) {
        for (int i = 1; i <= 16; i++) {
            arr2[i] += lazy[cnt][i];
            if (arr2[i]) {
                if (arr[cnt]) {
                    arr[cnt] = lcm(i, arr[cnt]);
                } else {
                    arr[cnt] = i;
                }
            }
        }
        st[v] = arr[cnt];
        cnt++;
        return;
    }
    int tm = (tl + tr) >> 1;
    build(v << 1, tl, tm);
    build(v << 1 | 1, tm + 1, tr);
    st[v] = gcd(st[v << 1], st[v << 1 | 1]);
}

int query(int v, int tl, int tr, int l, int r) {
    if (tl == l && r == tr) {
        return st[v];
    }
    int tm = (tl + tr) >> 1;
    if (r <= tm) {
        return query(v << 1, tl, tm, l, r);
    } else if (l > tm) {
        return query(v << 1 | 1, tm + 1, tr, l, r);
    } else {
        return gcd(query(v << 1, tl, tm, l, tm),
                   query(v << 1 | 1, tm + 1, tr, tm + 1, r));
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 1; i <= M; i++) {
        cin >> X[i] >> Y[i] >> Z[i];
        lazy[X[i]][Z[i]]++;
        lazy[Y[i] + 1][Z[i]]--;
    }
    build(1, 1, N);
    for (int i = 1; i <= M; i++) {
        if (query(1, 1, N, X[i], Y[i]) != Z[i]) {
            cout << "Impossible\n";
            return 0;
        }
    }
    for (int i = 1; i <= N; i++) {
        if (arr[i]) {
            cout << arr[i] << " ";
        } else {
            cout << "1 ";
        }
    }
    cout << "\n";
}