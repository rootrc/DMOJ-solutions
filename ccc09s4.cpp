#include <bits/stdc++.h>

using namespace std;

int N, T;
int adjMatrix[5001][5001];
int K;
int cities[5001];
int D;
int visited[5001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i <= 5000; i++) {
        visited[i] = INT_MAX;
    }
    cin >> N >> T;
    int a, b, w;
    for (int i = 0; i < T; i++)
    {
        cin >> a >> b >> w;
        adjMatrix[a][b] = w;
        adjMatrix[b][a] = w;
    }
    cin >> K;
    for (int i = 0; i < K; i++)
    {
        cin >> a >> w;
        cities[a] = w;
    }
    cin >> D;
    queue<int> queue;
    queue.push(D);
    visited[D] = 0;
    int v;
    int ans = INT_MAX;
    while (!queue.empty())
    {
        v = queue.front();
        queue.pop();
        if (visited[v] >= ans)
        {
            continue;
        }
        if (cities[v] != 0)
        {
            ans = min(ans, visited[v] + cities[v]);
        }
        for (int i = 1; i <= N; i++)
        {
            if (adjMatrix[v][i] != 0)
            {
                if (visited[i] > visited[v] + adjMatrix[v][i])
                {
                    visited[i] = visited[v] + adjMatrix[v][i];
                    queue.push(i);
                }
            }
        }
    }
    cout << ans;
}