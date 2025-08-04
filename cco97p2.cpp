#include <bits/stdc++.h>

using namespace std;

int T, N, n;
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> T;
    for (int t = 0; t < T; t++)
    {
        cin >> N;
        multiset<int> s;
        int ans = 0;
        for (int i = 0; i < N; i++)
        {
            cin >> n;
            if (s.upper_bound(n - 1) == s.end()) {
                ans++;
                s.insert(n);
            } else {
                s.erase(s.upper_bound(n - 1));
                s.insert(n);
            }
        }
        cout << ans << "\n";
    }
}