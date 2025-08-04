#include <bits/stdc++.h>

using namespace std;

const int MAX = 100000;
int N, M;
int s, p;
vector<long long> arr[2];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++)
    {
        cin >> s >> p;
        arr[p - 1].push_back(s);
    }
    sort(arr[0].begin(), arr[0].end());
    sort(arr[1].begin(), arr[1].end());
    vector<long long> prefix;
    prefix.push_back(0);
    for (int i = 0; i < arr[1].size(); i++)
    {
        prefix.push_back(arr[1][i] + prefix.back());
    }
    int ans = 2 * (int)(upper_bound(prefix.begin(), prefix.end(), M) - 1 - prefix.begin());
    int sum = 0;
    for (int i = 0; i < arr[0].size(); i++)
    {
        sum += arr[0][i];
        if (sum > M) {
            break;
        }
        ans = max(ans, i + 1 + 2 * (int)(upper_bound(prefix.begin(), prefix.end(), M - sum) - 1 - prefix.begin()));
    }
    cout << ans << "\n";
}