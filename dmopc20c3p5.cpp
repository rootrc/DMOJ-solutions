#include <bits/stdc++.h>

using namespace std;

long long N, M;
long long arr[1000000];
long long mod[1000000];

int phi(int n)
{
    int result = n;
    for (int p = 2; p * p <= n; p++)
    {
        if (n % p == 0)
        {
            while (n % p == 0)
            {
                n /= p;
            }
            result -= result / p;
        }
    }
    if (n > 1)
    {
        result -= result / n;
    }
    return result;
}
long long power(long long a, long long b, long long m)
{
    a %= m;
    long long res = 1;
    if (a == 0)
    {
        return 0;
    }
    if (a == 1)
    {
        return 1;
    }
    if (b == 0) {
        return 1;
    }
    if (b == 1) {
        return a % m;
    }
    while (b > 0)
    {
        if (b & 1)
            res = res * a % m;
        a = a * a % m;
        b >>= 1;
    }
    if (res == 0) {
        return m;
    }
    return res % m + m;
}

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    mod[0] = M;
    for (int i = 1; i < N; i++)
    {
        mod[i] = phi(mod[i - 1]);
    }
    for (int i = 0; i < N; i++)
    {
        if (arr[i] > mod[i])
        {
            arr[i] %= mod[i];
            arr[i] += mod[i];
        }
    }
    long long temp = arr[N - 1];
    for (int i = N - 2; i >= 0; i--)
    {
        temp = power(arr[i], temp, mod[i]);
    }
    cout << temp % M << "\n";
}