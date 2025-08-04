#include <bits/stdc++.h>

using namespace std;

int G, P;
int p;
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> G >> P;
    int ans = 0;
    vector<int> vector;
    for (int i = 1; i <= G; i++)
    {
        vector.push_back(i);
    }
    for (int i = 0; i < P; i++)
    {
        cin >> p;
        int l = 0;
        int r = vector.size() - 1;
        int id = -1;
        while (l <= r)
        {
            int m = (l + r) / 2;
            int v = vector[m];
            if (v == p)
            {
                id = m;
                break;
            }
            else if (v < p)
            {
                id = m;
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }
        }
        if (id != -1)
        {
            ans++;
            vector.erase(vector.begin() + id);
        }
        else
        {
            break;
        }
    }
    cout << ans << "\n";
}