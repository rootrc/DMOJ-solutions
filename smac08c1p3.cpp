#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N, D;
int arr[MAX];
int dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> D;
    deque<pair<int, int>> dq;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    dp[0] = arr[0];
    for (int i = 0; i < N - 1; i++) {
        while (!dq.empty() && dq.back().first > dp[i]) {
            dq.pop_back();
        }
        dq.push_back({dp[i], i});
        while (dq.front().second <= i - D) {
            dq.pop_front();
        }
        dp[i + 1] = dq.front().first + arr[i + 1];
    }
    cout << dp[N - 1] << "\n";
}