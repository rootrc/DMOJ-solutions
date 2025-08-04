#include <bits/stdc++.h>

using namespace std;

#define MAXM 20001
#define MAXN 100001

int N, Q;
vector<int> arr[MAXM];
int bit[MAXN];
int ans[MAXN];
struct qu {
    int l, r, i;
};
vector<qu> queries[MAXM];

inline int query(int x) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

inline void update(int x, int val) {
    for (int i = x; i <= MAXN; i += i & -i) {
        bit[i] += val;
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 1; i <= N; i++) {
        cin >> a;
        arr[a].push_back(i);
    }
    cin >> Q;
    int l, r, m;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r >> m;
        queries[m].push_back({l, r + 1, i});
    }
    for (int i = MAXM - 1; i > 0; i--) {
        for (int val: arr[i]) {
            update(val, i);
        }
        for (qu q : queries[i]) {
            ans[q.i] = query(q.r) - query(q.l);
        }
    }
    for (int i = 0; i < Q; i++) {
        cout << ans[i] << "\n";
    }
}