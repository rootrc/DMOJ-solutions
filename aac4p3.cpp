#include <bits/stdc++.h>

using namespace std;

int N, M;
set<pair<long long, long long>> points;
set<pair<long long, long long>> slopes;

long long f(pair<long long, long long> point, pair<long long, long long> slope) {
    long long x = point.first;
    long long y = point.second;
    long long k = slope.first;
    long long d = slope.second;
    return k*x - d*y;
}
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    pair<long long, long long> temp;
    for (int i = 0; i < N; i++) {
        cin >> temp.first >> temp.second;
        points.insert(temp);
    }
    for (int i = 0; i < M; i++) {
        cin >> temp.first >> temp.second;
        int g = gcd(temp.first, temp.second);
        temp.first /= g;
        temp.second /= g;
        if (temp.second < 0) {
            temp.first *= -1;
            temp.second *= -1;
        }
        slopes.insert(temp);
    }
    long long ans = 0;
    for (auto slope: slopes) {
        map <long long, int> map;
        for (auto point: points) {
            map[f(point, slope)]++;
        }
        for (auto j: map) {
            ans += (long long)(j.second) * (j.second - 1) / 2;
        }
    }
    cout << ans << "\n";
}