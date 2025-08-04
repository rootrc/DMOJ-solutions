#include <bits/stdc++.h>

using namespace std;
const int MOD = 1000000007;
int pascal[501][501];
int K;
int arr[500];
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> K;
    int sum = 0;
    for (int i = 0; i < K; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }
    pascal[0][0] = 1;
    for (int i = 1; i <= sum; i++)
    {
        pascal[i][0] = 1;
        pascal[i][i] = 1;
        for (int j = 1; j < i; j++)
        {
            pascal[i][j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
            pascal[i][j] %= MOD;
        }
    }
    long long ans = 1;  
    for (int i = K - 1; i > 0; i--) {
        ans *= pascal[sum - 1][arr[i] - 1];
        ans %= MOD;
        sum -= arr[i];
    }
    cout << ans << "\n";
    
}