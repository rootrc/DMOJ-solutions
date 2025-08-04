#include <bits/stdc++.h>
using namespace std;

bool f(int N)
{
    if (N >= 0) {
        long long sr = sqrt(N);
        return (sr * sr == N);
    }
    return false;
}