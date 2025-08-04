#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N;
int k[MAX];
int c[MAX];
bool dp[5000001];
int arr[5000001];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int sum = 0;
    for (int i = 0; i < N; i++) {
        cin >> k[i] >> c[i];
        sum += k[i] * c[i];
    }
    dp[0] = true;
    int ans = 0;
    for (int i = 0; i < N; i++) {
        memset(arr, 0, sizeof(arr));
        for (int j = c[i]; j <= sum / 2; j++) {
            if (dp[j - c[i]] && !dp[j] && arr[j - c[i]] < k[i]) {
                dp[j] = true;
                arr[j] = arr[j - c[i]] + 1;
                ans = max(ans, j);
            }
        }
    }
    cout << abs(sum - 2 * ans) << "\n";
}