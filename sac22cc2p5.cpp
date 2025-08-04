#include <bits/extc++.h>

using namespace std;

#define MAX 1000001

int N, Q;
long long arr[MAX];
long long bit[MAX][2];

inline void update(int x, int idx, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        bit[i][idx] += val;
    }
}

inline long long query(int x, int idx) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i][idx];
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        update(i, i & 1, arr[i]);
    }
    int q, a, b;
    for (int i = 0; i < Q; i++) {
        cin >> q >> a >> b;
        if (q == 1) {
            update(a, a & 1, b - arr[a]);
            arr[a] = b;
        } else {
            cout << query(b, a & 1) - query(a - 1, a & 1) << "\n";
        }
    }
}