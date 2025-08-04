#include <bits/stdc++.h>

using namespace std;

const int MAX = 1000001;
int N, K;
vector<int> jewels[MAX];
int m, v;
priority_queue<int> best, bags;
int stopped = 0;
long long bag;
long long total = 0;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 0; i < N; i++)
    {
        cin >> m >> v;
        jewels[m].push_back(v);
    }
    for (int i = 0; i < K; i += 1)
    {
        cin >> bag;
        if (bag >= MAX)
        {
            bag = MAX - 1;
        }
        bags.push(-bag);
    }
    long long ans = 0;
    for (int i = 0; i < K; i += 1)
    {
        bag = -bags.top();
        bags.pop();
        for (; stopped <= bag; stopped++)
        {
            for (int j : jewels[stopped])
            {
                best.push(j);
            }
        }
        if (!best.empty())
        {
            ans += best.top();
            best.pop();
        }
    }
    cout << ans << "\n";
}