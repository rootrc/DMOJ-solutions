#include <bits/stdc++.h>

using namespace std;

long long T, N;

bool custom(pair<long long, long long> a, pair<long long, long long> b) {
    if (a.first != b.first) {
        return a.first < b.first;
    }
    return a.second < b.second;
}
long long choose(long long n, long long k)
{
    if (k > n - k)
    {
        k = n - k;  
    }
    long long ans = 1;
    for (long long i = 1; i <= k; i++)
    {
        ans *= (n - k + i);
        ans /= i;
    }
    return ans;
}
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++)
    {
        cin >> N;
        set<pair<long long, long long>> ans;
        for (long long k = 1; choose(2 * k, k) <= N; k++)
        {
            long long good;
            long long l = 1;
            long long r = 2000000000000000;
            while (l < r)
            {
                long long m = (l + r) / 2ll;
                long long temp = choose(m, k);
                // if (k == 10) {
                //     cout << temp << " " << m << "\n";
                // }
                if (temp < 0)
                {
                    r = m;
                    continue;
                }
                if (temp == N)
                {
                    good = m;
                    break;
                }
                if (temp > N)
                {
                    r = m;
                }
                else
                {
                    l = m + 1ll;
                }
            }
            if (choose(good, k) == N)
            {
                ans.emplace(good, k);
                ans.emplace(good, good - k);
            }
        }
        vector<pair<long long, long long>> output;
        for (auto i: ans)
        { 
            output.push_back(i);
        }
        sort(output.begin(), output.end(), custom);
        cout << output.size() << "\n";
        for (auto [n, k]: output)
        { 
            cout << "(" << n << "," << k << ") ";
        }
        cout << "\n";
    }
}