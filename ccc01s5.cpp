#include <bits/stdc++.h>

using namespace std;

int M, N;
vector<string> a, b;
string str;
bool flag;

void f(int i, string k1, string k2, int cnt, vector<int> ans)
{
    if (flag)
    {
        return;
    }
    ans.push_back(i + 1);
    if (k1 != "" && k1 == k2)
    {
        cout << cnt << "\n";
        for (int i = 0; i < cnt; i++)
        {
            cout << ans[i] << "\n";
        }
        flag = true;
        return;
    }
    if (k1.size() >= k2.size())
    {
        if (k1.find(k2) == -1)
        {
            return;
        }
    }
    else if (k2.size() < k1.size())
    {
        if (k2.find(k1) == -1)
        {
            return;
        }
    }
    if (cnt == M)
    {
        ans.erase(ans.end() - 1);
        return;
    }
    for (int j = 0; j < N; j++)
    {
        f(j, k1 + a[i], k2 + b[i], cnt + 1, ans);
    }
}
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> M >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> str;
        a.push_back(str);
    }
    for (int i = 0; i < N; i++)
    {
        cin >> str;
        b.push_back(str);
    }
    for (int i = 0; i < N; i++)
    {
        if (!flag)
        {
            f(i, "", "", 0, {});
        }
    }
    if (!flag)
    {
        cout << "No solution.\n";
    }
}