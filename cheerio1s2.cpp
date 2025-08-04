#include <bits/stdc++.h>

using namespace std;

int N, A, B;
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    priority_queue<tuple<long long, long long, long long>, vector<tuple<long long, long long, long long>>, greater<tuple<long long, long long, long long>>> pq;
    cin >> N >> A >> B;
    long long ans = 0;
    pq.push({A + B, 1, 1});
    for (int k = 0; k < N; k++)
    {
        tuple<long long, long long, long long> temp = pq.top();
        pq.pop();
        ans += get<0>(temp);
        pq.push({A * get<1>(temp) + B * (get<2>(temp) + 1), get<1>(temp), get<2>(temp) + 1});
        if (get<2>(temp) == 1)
        {
            pq.push({A * (get<1>(temp) + 1) + B, get<1>(temp) + 1, 1});
        }
    }
    cout << ans;
}