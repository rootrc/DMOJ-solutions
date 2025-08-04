#include <bits/stdc++.h>

using namespace std;

#define MAX 20

int N;
int arr[MAX];
pair<int, int> dp[1 << 20];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    for (int i = 1; i < (1 << N); i++) {
        dp[i].second = i;
        for (int j = 0; j < N; j++) {
            if ((i & (1 << j))) {
                dp[i].first += arr[j];
            }
        }
    }
    sort(dp, dp + (1 << N) - 1);
    int min = INT_MAX;
    int ans;
    for (int i = 1; i < (1 << N) - 1; i++) {
        if (min > dp[i + 1].first - dp[i].first) {
            bool flag = true;
            for (int j = 0; j < N; j++) {
                if ((dp[i].second & (1 << j)) && dp[i + 1].second & (1 << j)) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                min = dp[i + 1].first - dp[i].first;
                ans = i;
            }
        }
    }
    for (int i = 0; i < N; i++) {
        if ((dp[ans].second & (1 << i))) {
            cout << (i + 1) << " ";
        }
    }
    cout << "\n";
    for (int i = 0; i < N; i++) {
        if ((dp[ans + 1].second & (1 << i))) {
            cout << (i + 1) << " ";
        }
    }
    cout << "\n";
}