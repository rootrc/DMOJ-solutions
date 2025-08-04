#include <bits/stdc++.h>

using namespace std;

int K;
int main()
{
    cin >> K;
    int l = 0;
    int r = 1500;
    long long m;
    while (l < r)
    {
        m = (l + r) / 2;
        if (m * (m + 1) / 2 + 1 >= K)
        {
            r = m;
        }
        else
        {
            l = m + 1;
        }
    }
    cout << l << "\n";
    for (int i = 1; i <= l; i++) {
        cout << 5000 - i << " " << -5000 << " " << -5000 << " " << -5000 + i << "\n";
    }
}