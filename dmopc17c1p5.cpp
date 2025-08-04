#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int bit[MAX];

inline void update(int x, int val) {
    for (int i = x; i <= MAX; i += i & -i) {
        bit[i] += val;
    }
}

inline int query(int x) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

int N, Q;
int arr[MAX];
struct query {
    int i, l, r;
    bool operator<(const query &o) const { return l > o.l; }
} queries[MAX];
int ans[MAX];

deque<pair<int, int>> dq;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    int l, r;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r;
        queries[i] = {i, l, r};
    }
    sort(queries, queries + Q);
    l = 0;
    for (int i = N; i > 0; i--) {
        while (!dq.empty() && arr[i] >= dq.back().first) {
            update(dq.back().second, -1);
            dq.pop_back();
        }
        update(i, 1);
        dq.push_back({arr[i], i});
        while (l < Q && queries[l].l == i) {
            ans[queries[l].i] = query(queries[l].r);
            l++;
        }
    }
    for (int i = 0; i < Q; i++) {
        cout << ans[i] << "\n";
    }
}