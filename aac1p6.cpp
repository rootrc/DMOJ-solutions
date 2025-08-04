#include <bits/extc++.h>

using namespace std;

#define MAX 100001

int bit[2 * MAX];

inline void update(int x, int val) {
    for (int i = x; i < 2 * MAX; i += i & -i) {
        bit[i] = max(bit[i], val);
    }
}

inline int query(int x) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans = max(bit[i], ans);
    }
    return ans;
}

struct Data {
    int a;
    int b;
    int idx;
    int sortValue;
};

int N;
vector<Data> v;
int dp[MAX];
vector<int> values;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, b;
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        v.push_back({a, b, i, a});
        v.push_back({a, b, i, a + b});
        values.push_back(a);
        values.push_back(a - b);
    }
    sort(values.begin(), values.end());
    sort(v.begin(), v.end(), [](Data a, Data b) {
        if (a.sortValue == b.sortValue) {
            return (a.a == a.sortValue) < (b.a == b.sortValue);
        }
        return a.sortValue < b.sortValue;
    });
    int ans = 0;
    for (auto& [a, b, idx, sortValue] : v) {
        if (a == sortValue) {
            dp[idx] = query(upper_bound(values.begin(), values.end(), a - b) - values.begin() - 1) + 1;
            ans = max(ans, dp[idx]);
        } else {
            update(upper_bound(values.begin(), values.end(), a) - values.begin() - 1, dp[idx]);
        }
    }
    cout << ans << "\n";
}