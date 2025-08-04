#include <bits/stdc++.h>

using namespace std;

int W, H, N;
int prefix[251][251];
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> W >> H >> N;
    for (int i = 1; i <= H; i++)
    {
        for (int j = 1; j <= W; j++)
        {
            cin >> prefix[i][j];
            prefix[i][j] += prefix[i][j - 1] + prefix[i - 1][j] - prefix[i - 1][j - 1];
        }
    }
    int ans = -1;
    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < W; j++)
        {
            for (int k = 1; i + k <= H; k++)
            {
                ans = max(ans, prefix[i + k][min(j + N / k, W)] - prefix[i][min(j + N / k, W)] - prefix[i + k][j] + prefix[i][j]);
            }
        }
    }
    cout << ans;
}