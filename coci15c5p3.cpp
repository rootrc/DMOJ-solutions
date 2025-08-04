#include <bits/stdc++.h>

using namespace std;

#define MAX 100001
#define MOD 1000000007

int N, K;
int arr[MAX];

inline int power(long long a, long long b) {
    long long ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return (int) ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    sort(arr + 1, arr + N + 1);
    long long multi = 1;
    long long ans = 0;
    for (int i = K; i <= N; i++) {
        ans += multi * arr[i];
        ans %= MOD;
        multi *= i;
        multi %= MOD;
        multi *= power(i - K + 1, MOD - 2);
        multi %= MOD;
    }
    cout << ans << "\n";
}