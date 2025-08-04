#include <bits/stdc++.h>

using namespace std;

int N, K, Q;
long long prefix[1000001];
vector<int> indices[2001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K >> Q;
    for (int i = 1; i <= N; i++)
    {
        cin >> prefix[i];
        indices[prefix[i] + 1000].push_back(i);
        prefix[i] += prefix[i - 1];
    }
    for (int i = 0; i < Q; i++)
    {
        int a, b, x, y;
        cin >> a >> b >> x >> y;
        if (prefix[y] - prefix[x - 1] <= K)
        {
            cout << "No\n";
            continue;
        }
        auto p = lower_bound(indices[a + 1000].begin(), indices[a + 1000].end(), x);
        if (p == indices[a + 1000].end() || *p > y)
        {
            cout << "No\n";
            continue;
        }
        p = lower_bound(indices[b + 1000].begin(), indices[b + 1000].end(), x);
        if (p == indices[b + 1000].end() || *p > y)
        {
            cout << "No\n";
            continue;
        }
        cout << "Yes\n";
    }
}