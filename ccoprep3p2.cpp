#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#define gc getchar
namespace fastio
{
    template <typename T>
    inline void sca(T &angka)
    {
        T kali = 1;
        angka = 0;
        char input = gc();
        while (input < '0' || input > '9')
        {
            if (input == '-')
                kali = -1;
            input = gc();
        }
        while (input >= '0' && input <= '9')
            angka = (angka << 3) + (angka << 1) + input - 48, input = gc();
        angka *= kali;
    }
    template <typename T>
    inline void scans(T &s)
    {
        s = "";
        char input = gc();
        while (input != ' ' && input != '\n')
            s += input, input = gc();
    }
    template <typename T>
    inline void scanln(T &s)
    {
        s = "";
        char input = gc();
        while (input != '\n')
            s += input, input = gc();
    }
    template <typename FIRST, typename... REST>
    inline void scan(FIRST &first, REST &...rest); // utama
    inline void scan() {}
    template <typename FIRST, typename... REST>
    inline void scan(FIRST &first, REST &...rest)
    {
        sca(first);
        scan(rest...);
    }
}
using namespace fastio;


int N, L;
long long prefix[2000005];
long long dp[2000005];

__int128 f1(__int128 i, __int128 j)
{
    return dp[i] + (j - i - 1 + prefix[j] - prefix[i] - L) * (j - i - 1 + prefix[j] - prefix[i] - L);
}

bool f2(__int128 i, __int128 j, __int128 k)
{
    return (dp[k] + (prefix[k] - k - 1) * (prefix[k] - k - 1) - (dp[j] + (prefix[j] - j - 1) * (prefix[j] - j - 1))) * (prefix[j] - j - (prefix[i] - i)) <
           (dp[j] + (prefix[j] - j - 1) * (prefix[j] - j - 1) - (dp[i] + (prefix[i] - i - 1) * (prefix[i] - i - 1))) * (prefix[k] - k - (prefix[j] - j));
}

int main()
{
    scan(N);
    scan(L);
    for (int i = 1; i <= N; i++)
    {
        scan(prefix[i]);
        prefix[i] += prefix[i - 1];
    }
    deque<__int128> q;
    q.push_back(0);
    for (int i = 1; i <= N; i++)
    {
        while (q.size() >= 2 && f1(q[1], i) < f1(q[0], i))
        {
            q.pop_front();
        }
        __int128 j = q.front();
        dp[i] = dp[j] + (i - j - 1 + prefix[i] - prefix[j] - L) * (i - j - 1 + prefix[i] - prefix[j] - L);
        while (q.size() >= 2 && f2(q[q.size() - 2], q.back(), i))
        {
            q.pop_back();
        }
        q.push_back(i);
    }
    cout << dp[N] << "\n";
}