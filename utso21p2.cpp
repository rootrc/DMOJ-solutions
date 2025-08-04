#include <bits/stdc++.h>

using namespace std;

int K;
int tri[101];
vector<int> primes;
bool sieve[10000001];
int ans[100];

int main()
{
    for (int i = 1; i <= 100; i++)
    {
        tri[i] = (i * i + i) / 2;
    }
    for (int i = 2; i <= 10000000; i++)
    {
        if (sieve[i])
        {
            continue;
        }
        primes.push_back(i);
        for (int j = 2 * i; j <= 10000000; j += i)
        {
            sieve[j] = true;
        }
    }

    cin >> K;
    int size = upper_bound(tri, tri + 100, K) - tri;
    int index = 0;
    for (int i = 0; i < tri[size] - K; i++)
    {
        ans[index] = primes[index];
        index++;
    }
    cout << size << "\n";
    for (int i = 0; i < size; i++)
    {
        cout << (ans[i] ? ans[i] : 1) <<" ";
    }
    cout << "\n";
}