#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

long long N, C;
long long arr[2 * MAX];
long long freq[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> C;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        arr[i + N] = arr[i] + C;
        freq[arr[i]]++;
    }
    sort(arr, arr + 2 * N);
    long long ans = N * (N - 1) * (N - 2) / 6;
    int j = 0;
    for (int i = 0; i < N; i++) {
        while (j < 2 * N && arr[j] - arr[i] <= C / 2) {
            j++;
        }
        ans -= (long long)(j - i - 1) * (j - i - 2) / 2;
    }
    if (C % 2 == 0) {
        for (int i = 0; i < C / 2; i++) {
            ans += freq[i] * freq[i + C / 2] * (freq[i + C / 2] - 1) / 2;
            ans += freq[i + C / 2] * freq[i] * (freq[i] - 1) / 2;
        }
    }
    cout << ans << "\n";
}