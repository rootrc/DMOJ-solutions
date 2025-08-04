#include <bits/stdc++.h>

using namespace std;

int N;
int x, y;
vector<int> adjList[10000];
int visited[10000];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> x >> y;
        adjList[x].push_back(y);
    }
    
    while (true)
    {
        cin >> x >> y;
        if (x == 0)
        {
            break;
        }
        queue<int> queue;
        queue.push(x);
        visited[x] = 1;
        while (!queue.empty())
        {
            int v = queue.front();
            queue.pop();
            for (int nextV: adjList[v])
            {
                if (visited[nextV] == 0) {
                    visited[nextV] = visited[v] + 1;
                    queue.push(nextV);
                }
            }
        }
        if (visited[y] == 0) {
            cout << "No\n";
        } else {
            cout << "Yes " << visited[y] - 2 << "\n";
        }
        memset(visited, 0, sizeof(visited));
    }
}