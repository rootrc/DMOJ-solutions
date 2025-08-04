#include <bits/stdc++.h>

using namespace std;

int N, M;
vector<pair<int, int>> arr;
int dp[10000];
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    int a, b;
    while (a != 0) {
        cin >> a >> b;
        arr.push_back({a - 1, b - 1});
    }
    sort(arr.begin(), arr.end());
    dp[0] = 1;
    for (int i = 0; i < arr.size(); i++) {
        dp[arr[i].second] += dp[arr[i].first];
    }
    cout << dp[N - 1];
}