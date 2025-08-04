#include <bits/stdc++.h>

using namespace std;

const int MOD = 1000000007;
const int MAX = 100001;
int N, M;
int fMemo[MAX];
int aMemo[MAX];
int bMemo[MAX];
int c1Memo[MAX];
int c2Memo[MAX];
int dMemo[MAX];

long long f(int N)
{
    if (fMemo[N] != 0)
    {
        return fMemo[N];
    }
    if (N <= 0)
    {
        return 0;
    }
    if (N == 1)
    {
        return 1;
    }
    else
    {
        fMemo[N] = (f(N - 1) + f(N - 3)) % MOD;
        return fMemo[N];
    }
}
long long a(int N);
long long b(int N);
long long c1(int N);
long long c2(int N);
long long d(int N);

long long a(int N)
{
    if (N == 1) {
        return 1;
    }
    if (N <= 0) {
        return 0;
    }
    if (aMemo[N] != 0)
    {
        return aMemo[N];
    }
    aMemo[N] = (a(N - 1) + b(N - 2) + c1(N - 3)) % MOD;
    return aMemo[N];
}
long long b(int N)
{   
    if (N <= 0) {
        return 0;
    }
    if (bMemo[N] != 0)
    {
        return bMemo[N];
    }
    bMemo[N] = (a(N - 2) + c2(N - 3) + d(N - 1) + d(N - 3)) % MOD;
    return bMemo[N];
}
long long c1(int N)
{
    if (N <= 0) {
        return 0;
    }
    if (c1Memo[N] != 0)
    {
        return c1Memo[N];
    }
    c1Memo[N] = (a(N - 2) + c2(N)) % MOD;
    return c1Memo[N];
}
long long c2(int N)
{
    if (N <= 0) {
        return 0;
    }
    if (c2Memo[N] != 0)
    {
        return c2Memo[N];
    }
    c2Memo[N] = (a(N - 1) + a(N - 2) + c2(N - 3) + d(N - 1) + d(N - 3)) % MOD;
    return c2Memo[N];
}
long long d(int N)
{
    if (N <= 0) {
        return 0;
    }
    if (dMemo[N] != 0)
    {
        return dMemo[N];
    }
    dMemo[N] = (a(N) + b(N - 1)) % MOD;
    return dMemo[N];
}
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    if (M == 1)
    {
        cout << 1;
    }
    else if (M == 2)
    {
        cout << f(N);
    }
    else
    {
        cout << a(N);
    }
}