#include <bits/extc++.h>
#include <bits/stdc++.h>

using namespace std;
using namespace __gnu_pbds;

template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define MAX 500001

int N, Q;
int arr[MAX];
unordered_map<int, int> cnt[MAX];

inline void update(int x, int val, int x2) {
    for (int i = x; i <= N; i += i & -i) {
        cnt[i][x2] += val;
        if (cnt[i][x2] == 0) cnt[i].erase(x2);
    }
}

inline int query(int x, int x2) {
    int ans = 0;
    for (int i = x; i; i -= i & -i) {
        if (cnt[i].count(x2)) ans += cnt[i][x2];
    }
    return ans;
}

int query(int l, int r, int x) { return query(r, x) - query(l - 1, x); }

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        update(i, 1, 0);
    }
    int q;
    int x, l, r, c;
    for (int i = 0; i < Q; i++) {
        cin >> q;
        if (q == 1) {
            cin >> x;
            update(x, -1, arr[x]);
            arr[x]++;
            update(x, 1,arr[x]);
        } else if (q == 2) {
            cin >> x;
            update(x, -1, arr[x]);
            arr[x]--;
            update(x, 1, arr[x]);
        } else {
            cin >> l >> r >> c;
            cout << query(l, r, c) << "\n";
        }
    }
}