#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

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

inline int query(int l, int r) {
    return query(r) - query(l - 1);
}

int N, Q;
int arr[MAX];
unordered_map<int, deque<int>> indexs;
struct Query {
    int l, r, idx;
} queries[MAX];
int ans[MAX];

// 1 -1 0 0 0 
// 0 1 -1 0 0 

// 0 1 -1 0 0 0 
// 0 0 1 -1 0 0 
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        indexs[arr[i]].push_back(i);
        if (indexs[arr[i]].size() == 1) {
            update(i, 0);
        } else if (indexs[arr[i]].size() == 2) {
            update(i, 1);
        } else if (indexs[arr[i]].size() == 3) {
            update(i, -1);
        }
    }
    for (int i = 0; i < Q; i++) {
        cin >> queries[i].l >> queries[i].r;
        queries[i].idx = i;
    }
    sort(queries, queries + Q, [](Query a, Query b) { return a.l < b.l; });
    int lastl = 0;
    for (int i = 0; i < Q; i++) {
        auto& [l, r, idx] = queries[i];
        for (int j = lastl; j < l; j++) {
            if (indexs[arr[j]].size() >= 2) {
                update(indexs[arr[j]][1], -1);
            }
            if (indexs[arr[j]].size() >= 3) {
                update(indexs[arr[j]][2], 2);
            }
            if (indexs[arr[j]].size() >= 4) {
                update(indexs[arr[j]][3], -1);
            }
            if (!indexs[arr[j]].empty()) {
                indexs[arr[j]].pop_front();
            }
        }
        lastl = l;
        ans[idx] = query(l, r);
    }
    for (int i = 0; i < Q; i++) {
        cout << ans[i] << "\n";
    }
}