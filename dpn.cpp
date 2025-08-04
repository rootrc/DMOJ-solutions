#include <bits/stdc++.h>

using namespace std;

int N;
long long arr[400];
long long prefix[401];
long long memo[400][400];
long long recurse(int l, int r)
{
    if (memo[l][r] != -1)
    {
        return memo[l][r];
    }
    if (l == r)
    {
        return 0;
    }
    if (l + 1 == r) {
        return arr[l] + arr[r];
    }
    long long ans = LLONG_MAX;
    for (int i = l; i < r; i++) {
        ans = min(ans, recurse(l, i) + recurse(i + 1, r) + prefix[r + 1] - prefix[l]);
    }
    memo[l][r] = ans;
    return ans;
    
}
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        prefix[i + 1] = prefix[i] + arr[i];
    }
    cout << recurse(0, N - 1);
}