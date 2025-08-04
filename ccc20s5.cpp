#include <bits/stdc++.h>

using namespace std;

int N;
int arr[1000005];
int last[500005];
double dp[1000005];

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        last[arr[i]] = i;
    }
    double prob = 1.0 / N;
    for (int i = 1; i < N; i++) {
        if (arr[i] != arr[0]) {
            dp[arr[i]] += prob;
        }
        if (last[arr[i]] == i) {
            prob += dp[arr[i]] / (N - i);
        }
    }
    cout << (1 - dp[arr[N - 1]]) << "\n";
}