#include <bits/stdc++.h>

using namespace std;

int N, L, S;
int a, b, s;
vector<pair<int, int>> diff;

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> L >> S;
    diff.push_back({1, 0});
    diff.push_back({L + 1, 0});
    for (int i = 0; i < N; i++)
    {
        cin >> a >> b >> s;
        diff.push_back({a, s});
        diff.push_back({b + 1, -s});
    }
    sort(diff.begin(), diff.end());
    int ans = 0;
    int temp = 0;
    for (int i = 1; i < diff.size(); i++)
    {
        if (diff[i - 1].first != diff[i].first && temp < S)
        {
            ans += diff[i].first - diff[i - 1].first;
        }
        temp += diff[i].second;
    }
    cout << ans << "\n";
}