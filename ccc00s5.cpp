#include <bits/stdc++.h>

using namespace std;

#define MAX 1000

int N;
struct point {
    long long first;
    long long second;
    int id;
} arr[MAX];

inline bool custom(point a, point b) {
    if (a.first == b.first) {
        if (a.first * a.first + a.second * a.second == b.first * b.first + b.second * b.second) {
            return a.id > b.id;
        }
        return a.first * a.first + a.second * a.second > b.first * b.first + b.second * b.second;
    }
    return a.first < b.first;
}

inline long double intersect(point a, point b) {
    return  a.first + b.first -(long double)
           (b.second * b.second  - a.second * a.second) / (a.first - b.first);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    double a, b;
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        arr[i] = {1000 * a, 1000 * b, i};
    }
    sort(arr, arr + N, custom);
    vector<point> v;
    v.push_back(arr[0]);
    for (int i = 1; i < N; i++) {
        while (v.size() >= 1 && v.back().first == arr[i].first) {
            v.pop_back();
        }
        while (v.size() >= 2 && intersect(v[v.size() - 2], v.back()) > intersect(v.back(), arr[i])) {
            v.pop_back();
        }
        v.push_back(arr[i]);
    }
    for (int i = 0; i < v.size(); i++) {
        if (i < v.size() - 1 && intersect(v[i], v[i + 1]) < 0) {
            continue;
        }
        printf("The sheep at (%0.2f, %0.2f) might be eaten.\n", v[i].first / 1000.0, v[i].second / 1000.0);
        if (i < v.size() - 1 && intersect(v[i], v[i + 1]) > 2e6) {
            break;
        }
    }
}