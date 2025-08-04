#include <bits/stdc++.h>

using namespace std;

const int MAX = 5000;
int N, K;
int n;
pair<int, int> arr[MAX];
int indices[MAX];
int dp[MAX];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 0; i < N; i++)
    {
        cin >> n;
        arr[i] = {n, i};
    }
    sort(arr, arr + N);
    int cnt = 0;
    for (int i = 0; i < N; i++)
    {
        indices[arr[i].second] = cnt;
        if ((i + 1) % K == 0 || K == 1)
        {
            cnt++;
        }
    }
    int ans = -1;
    for (int i = 0; i < N; i++)
    {
        dp[i] = 1;
        for (int j = 0; j < i; j++)
        {
            if (indices[i] >= indices[j])
            {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
        ans = max(ans, dp[i]);
    }
    cout << N - ans;
}