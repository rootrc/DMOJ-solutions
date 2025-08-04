#include <bits/stdc++.h>

using namespace std;

vector<int> f(int N) {
    vector<int> v;
    v.push_back(1);
    long long a;
    for (int i = 2; i <= N; i++) {
        a = v.back() * i;
        a %= 998244353;
        v.push_back(a);
    }
    return v;
}