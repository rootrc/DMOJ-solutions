#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001
#define MOD 1000000007

int N;
long long arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < 2 * N + 1; i++) {
        cin >> arr[i];
    }
    long long ans = 0;
    for (int i = 0; i < N; i++) {   
        ans += arr[i] % MOD;
        ans %= MOD;
        arr[i + 2] -= arr[i] % MOD;
        arr[i + 1] += 2 * arr[i] % MOD;
        arr[i] = 0;
        ans += arr[2 * N - i] % MOD;
        ans %= MOD;
        arr[2 * N - i - 2] -= arr[2 * N - i] % MOD;
        arr[2 * N - i - 1] += 2 * arr[2 * N - i] % MOD;
        arr[2 * N - i] = 0;
    }
    cout << ans << "\n";
}