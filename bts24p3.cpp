#include <bits/stdc++.h>

using namespace std;

#define MAX 262144

int N;
int arr[MAX];
int missing;
pair<int, long long> dp[MAX][20];

pair<long long, long long> f(int l, int size) {
    if (size == 0) {
        return {arr[l], 0};
    }
    if (dp[l][size].first && dp[l][size].second) {
        return dp[l][size];
    }
    int power = (int)pow(2, size - 1);
    auto a = f(l, size - 1);
    auto b = f(l + power, size - 1);
    return dp[l][size] = {
               max(a.first, b.first),
               a.second + b.second + (a.first - b.first) * (a.first - b.first)};
}

pair<long long, long long> f1(int l, int size, int p) {
    int power = (int)pow(2, size - 1);
    if (p > l + 2 * power) {
        return f(l, size);
    }
    if (l > p) {
        return f(l - 1, size);
    }
    if (size == 0) {
        return {missing, 0};
    }
    auto a = f1(l, size - 1, p);
    auto b = f1(l + power, size - 1, p);
    return {max(a.first, b.first),
            a.second + b.second + (a.first - b.first) * (a.first - b.first)};
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    unordered_set<int> s;
    for (int i = 0; i < N - 1; i++) {
        cin >> arr[i];
        s.insert(arr[i]);
    }
    for (int i = 1; i <= N; i++) {
        if (s.find(i) == s.end()) {
            missing = i;
            break;
        }
    }
    for (int i = 0; i < N; i++) {
        cout << f1(0, log2(N), i).second << " ";
    }
}