#include <bits/stdc++.h>

using namespace std;

int MOD = 1e9 + 7;
int N;
pair<long long, long long> arr[100000];

int main() {
    cin.sync_with_stdio(false);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
        arr[i].first % MOD;
        arr[i].second % MOD;
    }
    sort(arr, arr + N);
    long long ans = 0;
    long long sum = 0;
    for (int i = 0; i < N; i++) {
        ans += (arr[i].second *
        (((2 * (arr[i].first + sum) + (arr[i].second - 1) * arr[i].first) % MOD * 500000004) % MOD)) % MOD;
        ans %= MOD;
        sum += arr[i].first * arr[i].second;
        sum %= MOD;
    }
    cout << ans << "\n";
}