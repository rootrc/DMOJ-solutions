#include <bits/stdc++.h>

using namespace std;

const int MAX = 19;
int N, M;

int adj[MAX][MAX];

int memo[MAX][1 << MAX];
bool isMemo[MAX][1 << MAX];

int f(int i, int v)
{
    if (i == 0)
    {
        return 0;
    }
    if (isMemo[i][v])
    {
        return memo[i][v];
    }
    int ans = -1;
    for (int j = 0; j < N; j++)
    {
        if (adj[i][j] != 0)
        {
            if (((v >> j) & 1) == 0)
            {
                int temp = f(j, v | 1 << j);
                if (temp != -1)
                {
                    ans = max(ans, temp + adj[i][j]);
                }
            }
        }
    }
    memo[i][v] = ans;
    isMemo[i][v] = true;
    return ans;
}
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(adj, 0, sizeof(adj));
    cin >> N >> M;
    int s, d, l;
    for (int i = 0; i < M; i++)
    {
        cin >> s >> d >> l;
        adj[d][s] = l;
    }
    cout << f(N - 1, 1 << (N - 1)) << "\n";
}