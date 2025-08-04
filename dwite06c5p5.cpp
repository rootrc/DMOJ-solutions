#include <bits/stdc++.h>

using namespace std;

int L, U;
bool primes[1000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int test = 0; test < 5; test++)
    {
        cin >> L >> U;
        int limit = ceil(sqrt(U));
        for (int j = 4; j <= U; j += 2)
        {
            primes[j] = true;
        }
        for (int i = 3; i <= limit; i += 2)
        {
            if (!primes[i])
            {
                for (int j = 2 * i; j <= U; j += i)
                {
                    primes[j] = true;
                }
            }
        }
        int cnt = 0;
        for (int i = max(L, 2); i <= U; i++)
        {
            if (!primes[i])
            {
                string str = to_string(i);
                bool flag = true;
                for (int j = 0; j < str.length() / 2; j++)
                {
                    if (str[j] != str[str.length() - j - 1])
                    {
                        flag = false;
                        break;
                    }
                }
                if (flag)
                {
                    cnt++;
                }
            }
        }
        cout << cnt;
        cout << "\n";
    }
}