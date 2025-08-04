#include <bits/stdc++.h>

using namespace std;

long long N, H;
long long arr[1000000];
long long dp[1000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> H;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    long long last = 0;
    for (int i = 1; i <= N; i++)
    {
        dp[i] = INT_MAX;
        for (int j = last; j < i; j++)
        {
            long long temp = dp[j] + (arr[i - 1] - arr[j]) * (arr[i - 1] - arr[j]) + H;
            if (dp[i] > temp)
            {
                dp[i] = temp;
                last = j;
            }
        }
    }
    cout << dp[N];
}