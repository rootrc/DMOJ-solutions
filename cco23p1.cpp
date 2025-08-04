#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000
#define MOD 1000003

int N, K;
int arr[MAX];
int arr2[MAX];

inline long long power(long long a, long long b) {
    long long ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

long long choose(int n, int k) {
    if (k > n) return 0;
    if (k * 2 > n) k = n - k;
    if (k == 0) return 1;
    long long ans = n;
    for (int i = 2; i <= k; i++) {
        ans = ans * (n - i + 1) % MOD;
        ans = ans * power(i, MOD - 2) % MOD;
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int M = N - K + 1;
    for (int i = 0; i < M; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < K; i++) {
        int j = i;
        for (; j < M - 1 && arr[j] == arr[j + 1]; j+= K) {
        }
        if (j < M - 1) {
            for (int k = j; k >= 0; k -= K) {
                arr2[k] = arr[j] - arr[j + 1];
            }
            for (; j < M - 1; j += K) {
                arr2[j + K] = arr2[j] + 2 * (arr[j + 1] - arr[j]);
            }
        }
    }
    int cnt = 0;
    int sum = arr[0];
    for (int i = 0; i < K; i++) {
        cnt += !arr2[i];
        sum -= (arr2[i] == 1);
    }
    cout << choose(cnt, sum) << "\n";
}