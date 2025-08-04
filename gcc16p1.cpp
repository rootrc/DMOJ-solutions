#include <bits/stdc++.h>

using namespace std;

int N, A, C;
int a, b;
vector<pair<int, int>> diff;

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> A >> C;
    for (int i = 0; i < A; i++)
    {
        cin >> a >> b;
        diff.push_back({a, 1});
        diff.push_back({b + 1, -1});
    }
    for (int i = 0; i < C; i++)
    {
        cin >> a >> b;
        diff.push_back({a, -2});
        diff.push_back({b + 1, 2});
    }
    sort(diff.begin(), diff.end());
    int countA = 0;
    int countC = 0;
    int ans = 0;
    if (diff[0].second == 1)
    {
        countA++;
    }
    else if (diff[0].second == -1)
    {
        countA--;
    }
    else if (diff[0].second == 2)
    {
        countC++;
    }
    else
    {
        countC--;
    }
    for (int i = 1; i < diff.size(); i++)
    {
        if (countA > 0 && countC == 0)
        {
            ans += (diff[i].first - diff[i - 1].first);
        }
        if (diff[i].second == 1)
        {
            countA++;
        }
        else if (diff[i].second == -1)
        {
            countA--;
        }
        else if (diff[i].second == 2)
        {
            countC++;
        }
        else
        {
            countC--;
        }
    }
    cout << ans << "\n";
}