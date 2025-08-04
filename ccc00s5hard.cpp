#include <bits/stdc++.h>

using namespace std;

#define MAX 100000
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int N;
pair<long long, long long> arr[MAX];

inline bool custom(pair<long long, long long> a, pair<long long, long long> b) {
    if (a.first == b.first) {
        return a.first * a.first + a.second * a.second > b.first * b.first + b.second * b.second;
    }
    return a.first < b.first;
}

inline long double intersect(pair<long long, long long> a, pair<long long, long long> b) {
    return a.first + b.first - (long double)(b.second * b.second - a.second * a.second) / (a.first - b.first);
}

int main() {
    scan(N);
    for (int i = 0; i < N; i++) {
        scan(arr[i].first); scan(arr[i].second);
    }
    sort(arr, arr + N, custom);
    vector<pair<long long, long long>> v;
    v.push_back(arr[0]);
    for (int i = 1; i < N; i++) {
        while (v.size() >= 1 && v.back().first == arr[i].first) v.pop_back();
        while (v.size() >= 2 && intersect(v[v.size() - 2], v.back()) >intersect(v.back(), arr[i])) v.pop_back();
        v.push_back(arr[i]);
    }
    for (int i = 0; i < v.size(); i++) {
        if (i < v.size() - 1 && intersect(v[i], v[i + 1]) < 0) continue;
        printf("The sheep at (%lld, %lld) might be eaten.\n", v[i].first, v[i].second);
        if (i < v.size() - 1 && intersect(v[i], v[i + 1]) > 2e6) break;
    }
}