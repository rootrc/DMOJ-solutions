#include <bits/stdc++.h>

using namespace std;

const int MAX = 1000020;
int N, K;
long double power[MAX];
int arr[MAX];
long double dp[MAX];
int cnt[MAX];
vector<int> loc[MAX];

long double f1(int idx, int v) { return dp[idx - 1] + power[v - arr[idx] + 1]; }

long double f2(int v1, int v2) {
    int l = 0;
    int r = MAX - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (f1(v1, m) > f1(v2, m)) {
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    return l;
}

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> K >> N;
    for (int i = 1; i < MAX; i++) {
        power[i] = pow(i, 0.5 * K);
    }
    int val;
    for (int i = 1; i <= N; i++) {
        cin >> val;
        arr[i] = cnt[val]++;
        while (loc[val].size() >= 2 && f2(loc[val][loc[val].size() - 2], loc[val].back()) <= f2(loc[val].back(), i)) {
            loc[val].pop_back();
        }
        loc[val].push_back(i);
        while (loc[val].size() >= 2 && f1(loc[val][loc[val].size() - 2], arr[i]) >= f1(loc[val].back(), arr[i])) {
            loc[val].pop_back();
        }
        dp[i] = f1(loc[val].back(), arr[i]);
    }
    cout << fixed << setprecision(10) << dp[N] << "\n";
}