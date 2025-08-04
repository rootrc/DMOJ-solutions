#include <bits/stdc++.h>

using namespace std;

const int MAX = 100001;
int N, M, K;
vector<pair<long long, long long>> adjList[MAX];
pair<long long, long long> dist[MAX];
bool visited[MAX];

class Compare
{
public:
    bool operator()(pair<long long, long long> a, pair<long long, long long> b)
    {
        return a.second > b.second;
    }
};
int travel_plan(int N, int M, int R[][2], int W[], int K, int E[])
{
    int a, b, c;
    for (int i = 0; i < M; i++)
    {
        a = R[i][0];
        b = R[i][1];
        c = W[i];
        adjList[b].push_back({a, c});
        adjList[a].push_back({b, c});
    }
    for (int i = 0; i < MAX; i++)
    {
        dist[i].first = 1000000000000000ll;
        dist[i].second = 1000000000000000ll;
    }
    priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, Compare> pq;
    for (int i = 0; i < K; i++)
    {
        a = E[i];
        dist[a].first = 0;
        dist[a].second = 0;
        pq.push({a, 0});
    }
    while (!pq.empty())
    {
        pair<long long, long long> v = pq.top();
        pq.pop();
        if (visited[v.first] || v.second > dist[v.first].second)
        {
            continue;
        }
        visited[v.first] = true;
        for (pair<long long, long long> i : adjList[v.first])
        {
            int nextV = i.first;
            long long w = v.second + i.second;
            bool flag = false;
            if (w <= dist[nextV].first)
            {
                dist[nextV].second = dist[nextV].first;
                dist[nextV].first = w;
                flag = true;
            }
            else if (w < dist[nextV].second)
            {
                dist[nextV].second = w;
                flag = true;
            }
            if (flag)
            {
                pq.push({nextV, dist[nextV].second});
            }
        }
    }
    if (dist[0].second == 1000000000000000ll)
    {
        return dist[0].first;
    }
    else
    {
        return dist[0].second;
    }
}