#include <bits/stdc++.h>

using namespace std;

int T;
int N, M;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int k = 0; k < T; k++)
    {
        cin >> N >> M;
        N--;
        int limit = (int)sqrt(M) + 2;
        bool primes[limit + 1];
        for (int i = 0; i <= limit; i++)
        {
            primes[i] = false;
        }
        vector<int> sieve;
        for (int i = 2; i < limit; i++)
        {
            if (!primes[i])
            {
                for (int j = min(limit, (int)pow(i, 2)); j < limit; j += i)
                {
                    primes[j] = true;
                }
                sieve.push_back(i);
            }
        }
        bool primes2[M - N];
        for (int i = 0; i < M - N; i++)
        {
            primes2[i] = false;
        }
        for (int i = 0; i < sieve.size(); i++)
        {

            for (int j = -N % sieve[i] + sieve[i]; j < M - N; j += sieve[i])
            {
                primes2[j] = true;
            }
        }
        if (sieve[sieve.size() - 1] > N)
        {
            for (int i = 0; i < sieve.size(); i++)
            {
                if (sieve[i] > N)
                {
                    primes2[sieve[i] - N] = false;
                }
            }
        }
        int ans = -1;
        if (N == 0) {
            ans--;
        }
        for (int i = 0; i < M - N; i++)
        {
            if (!primes2[i])
            {
                ans++;
            }
        }
        cout << ans << "\n";
    }
}