#include <bits/stdc++.h>

using namespace std;

const int MAXN = 1000001;
int N, a, b, c;
int arr[1000000];
long long prefix[1000001];
long long dp[1000000];
vector<long long> M;
vector<long long> B;
int pointer = 0;
void addLine(long long m, long long b)
{
    M.push_back(m);
    B.push_back(b);
    while (M.size() >= 3 && (B[M.size() - 1] - B[M.size() - 3]) * (M[M.size() - 3] - M[M.size() - 2]) < (B[M.size() - 2] - B[M.size() - 3]) * (M[M.size() - 3] - M[M.size() - 1]))
    {
        M.erase(M.end() - 2);
        B.erase(B.end() - 2);
    }
}
long long query(long long x)
{
    if (pointer >= M.size())
    {
        pointer = M.size() - 1;
    }
    while (pointer < M.size() - 1 && M[pointer + 1] * x + B[pointer + 1] > M[pointer] * x + B[pointer])
    {
        pointer++;
    }
    return M[pointer] * x + B[pointer];
}
int main()
{
    cin >> N >> a >> b >> c;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < N; i++)
    {
        prefix[i + 1] = prefix[i] + arr[i];
    }
    dp[0] = a * arr[0] * arr[0] + b * arr[0] + c;
    addLine(-2 * a * arr[0], dp[0] + a * arr[0] * arr[0] - b * arr[0]);
    for (int i = 1; i < N; i++)
    {
        long long temp = a * prefix[i + 1] * prefix[i + 1];
        long long temp2 = b * prefix[i + 1];
        dp[i] = temp + temp2 + c;
        dp[i] = max(dp[i], temp + temp2 + c + query(prefix[i + 1]));
        addLine(-2 * a * prefix[i + 1], dp[i] + temp - temp2);
    }
    cout << dp[N - 1];
}