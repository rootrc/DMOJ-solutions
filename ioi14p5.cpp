#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")

int findSample(int n, int confidence[], int host[], int protocol[])
{
    int sum = 0;
    for (int i = n - 1; i > 0; i--)
    {
        if (protocol[i] == 0)
        {
            confidence[host[i]] = max(confidence[host[i]] - confidence[i], 0);
            sum += confidence[i];
        }
        else if (protocol[i] == 1)
        {
            confidence[host[i]] += confidence[i];
        }
        else if (protocol[i] == 2)
        {
            confidence[host[i]] = max(confidence[host[i]], confidence[i]);
        }
    }
    return confidence[0] + sum;
}