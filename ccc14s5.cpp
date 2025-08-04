#include <bits/stdc++.h>

using namespace std;

int N;
pair<int, int> arr[2001];
pair<int, pair<int, int>> edges[2003001];
int dp[2001], best[2001], pdp[2001];

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 1; i <= N; i++)
    {
        cin >> arr[i].first >> arr[i].second;
    }
    int index = -1;
    for (int i = 0; i <= N; i++)
    {
        for (int j = i + 1; j <= N; j++)
        {
            index++;
            edges[index] = {(arr[i].first - arr[j].first) * (arr[i].first - arr[j].first) + (arr[i].second - arr[j].second) * (arr[i].second - arr[j].second), {i, j}};
        }
    }
    sort(edges, edges + N * (N + 1) / 2);
    for (int i = 0; i < N * (N + 1) / 2; i++)
    {
        int d = edges[i].first;
        int x = edges[i].second.first;
        int y = edges[i].second.second;
        if (best[x] != d)
        {
            best[x] = d;
            pdp[x] = dp[x];
        }
        if (best[y] != d)
        {
            best[y] = d;
            pdp[y] = dp[y];
        }
        if (x)
        {
            dp[x] = max(dp[x], pdp[y] + 1);
            dp[y] = max(dp[y], pdp[x] + 1);
        }
        else
        {
            dp[x] = max(dp[x], pdp[y]);
        }
        best[x] = d;
        best[y] = d;
    }
    cout << dp[0] + 1 << "\n";
}