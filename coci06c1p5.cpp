#include <bits/stdc++.h>

using namespace std;

const int MAX = 20;
int N;
double arr[MAX][MAX];
double dp[1 << MAX];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> arr[i][j];
            arr[i][j] /= 100;
        }
    }
    dp[0] = 100.0;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            for (int bitmask = 0; bitmask < (1 << N); bitmask++)
            {
                if (bitmask & (1 << j) || __builtin_popcount(bitmask) != i)
                {
                    continue;
                }
                int bitmaskNext = bitmask | (1 << j);
                dp[bitmaskNext] = max(dp[bitmaskNext], arr[j][i] * dp[bitmask]);
            }
        }
    }
    cout << fixed << setprecision(6) << dp[(1 << N) - 1] << "\n";
}