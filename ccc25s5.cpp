#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001
#define MOD 1000003

int Q;
vector<pair<int, int>> v;
pair<int, long long> st[MAX << 2];

inline pair<int, long long> combine(pair<int, long long> a, pair<int, long long> b) {
    return {max((long long) a.first, b.first - a.second), a.second + b.second};
}

void update(int v, int tl, int tr, int s, int t) {
    if (tl == tr) {
        st[v].first = s - 1;
        st[v].second += t;
        if (st[v].second == 0) {
            st[v].first = 0;
        }
        return;
    }
    int tm = (tl + tr) >> 1;
    if (s <= tm) {
        update(v << 1, tl, tm, s, t);
    } else {
        update(v << 1 | 1, tm + 1, tr, s, t);
    }
    st[v] = combine(st[v << 1], st[v << 1 | 1]);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> Q;
    char op;
    int s, t, idx;
    long long ans = 0;
    v.push_back({0, 0});
    for (int i = 0; i < Q; i++) {
        cin >> op;
        if (op == 'A') {
            cin >> s >> t;
            s = (s + ans) % MOD;
            t = (t + ans) % MOD;
            update(1, 1, MAX - 1, s, t);
            v.push_back({s, t});
        } else {
            cin >> idx;
            idx = (idx + ans) % MOD;
            update(1, 1, MAX - 1, v[idx].first, -v[idx].second);
        }
        ans = st[1].first + st[1].second;
        cout << ans << "\n";
    }
}