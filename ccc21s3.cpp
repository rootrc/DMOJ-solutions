#include <bits/stdc++.h>

using namespace std;

const int MAX = 200005;
int N;
vector<pair<long long, long long>> arr;
long long p, s, d;
long long costs[2 * MAX];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> p >> s >> d;
        arr.push_back({max(0ll, p - d), -s});
        arr.push_back({p + d, s});
    }
    sort(arr.begin(), arr.end());
    long long ans = 100000000000000000;
    long long pre = 0;
    long long cost = 0;
    long long add = 0;
    for (int i = 0; i < 2 * N; i++)
    {
        cost += (arr[i].first - pre) * add;
        if (arr[i].second > 0)
        {
            add += arr[i].second;
        }
        costs[i] += cost;
        pre = arr[i].first;
    }   
    pre = 100000000000000000;
    cost = 0;
    add = 0;
    for (int i = 2 * N - 1; i >= 0; i--)
    {
        cost += (arr[i].first - pre) * add;
        if (arr[i].second < 0)
        {
            add += arr[i].second;
        }
        costs[i] += cost;
        pre = arr[i].first;
        ans = min(ans, costs[i]);
    }
    cout << ans << "\n";
}