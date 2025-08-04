#include <bits/stdc++.h>

using namespace std;

const int MAX = 200005;
int N, Q;
int prefix[MAX];
int q;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    cin >> prefix[0];
    bool flag = false;
    for (int i = 1; i < N; i++)
    {
        int a;
        cin >> a;
        if (flag)
        {
            prefix[i] = -1;
            continue;
        }
        int ans = lcm(prefix[i - 1], a);
        if (ans > 1000000000)
        {
            prefix[i] = -1;
            flag = true;
        }
        else
        {
            prefix[i] = ans;
        }
    }
    for (int i = 0; i < Q; i++)
    {
        cin >> q;
        if (q == 0)
        {
            cout << -1 << "\n";
            continue;
        }
        int l = 0;
        int r = N - 1;
        int lastM = -1;
        while (l <= r)
        {
            int m = (l + r) / 2;
            if (prefix[m] == -1 || q % prefix[m] != 0)
            {
                r = m - 1;
            }
            else if (q % prefix[m] == 0)
            {
                l = m + 1;
                lastM = m;
            }
        }
        lastM += 2;
        if (lastM == N + 1)
        {
            cout << -1 << "\n";
        }
        else
        {
            cout << lastM << "\n";
        }
    }
}