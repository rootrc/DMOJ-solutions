#include <bits/stdc++.h>

using namespace std;

const int MAX = 1000000;
int N;
string str;
int n;
long long diff[MAX + 1];
pair<string, long long> arr[MAX];
long long MOD = 1000000007;

long long inverse(long long b)
{
    long long ex = MOD - 2;
    if (b == 1)
    {
        return 1;
    }
    long long r = 1;
    while (ex)
    {
        if (ex & 1)
            r = (r * b) % MOD;
        ex = ex >> 1;
        b = (b * b) % MOD;
    }
    return r;
}

int main()
{
    stack<pair<int, int>> stack;
    map<string, long long> map;
    for (int i = 0; i <= MAX; i++) {
        diff[i] = 1;
    }
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> str;
        if (str == "(")
        {
            stack.push({0, i});
        }
        else
        {
            cin >> n;
            if (str != ")")
            {
                arr[i] = {str, n};
                stack.push({n, i});
            }
            else
            {
                while (stack.top().first != 0)
                {
                    stack.pop();
                }
                diff[stack.top().second] *= n;
                diff[stack.top().second] %= MOD;
                diff[i + 1] *= inverse(n);
                diff[i + 1] %= MOD;
                stack.pop();
            }
        }
    }
    long long temp = 1;
    for (int i = 0; i < N; i++)
    {
        temp *= diff[i];
        temp %= MOD;
        if (arr[i].second)
        {
            arr[i].second *= temp;
            arr[i].second %= MOD;
        }
    }
    for (int i = 0; i < N; i++)
    {
        if (arr[i].second)
        {
            map[arr[i].first] += arr[i].second;
            map[arr[i].first] %= MOD;
        }
    }
    for (auto i = map.begin(); i != map.end(); i++)
    {
        cout << i->first << " " << i->second << "\n";
    }
}