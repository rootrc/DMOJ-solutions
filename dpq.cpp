#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
int height[MAX];
int beauty[MAX];
long long BIT[MAX];

inline void update(int x, long long val) {
    for (int i = x; i <= N; i += i & -i) {
        BIT[i] = max(BIT[i], val);
    }
}
inline long long query(int x) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans = max(ans, BIT[i]);
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> height[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> beauty[i];
    }
    long long ans = 0;
    for (int i = 0; i < N; i++) {
        long long temp = query(height[i] - 1) + beauty[i];
        ans = max(ans, temp);
        update(height[i], temp);
    }
    cout << ans << "\n";
}