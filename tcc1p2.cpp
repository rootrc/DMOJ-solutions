#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

long long N, K;
long long arr[MAX];
long long prefix[MAX];
long long x[MAX];
long long ans[MAX];
vector<pair<long long, long long>> v[MAX];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> K;
    for (long long i = 1; i <= N; i++) {
        cin >> arr[i];
        prefix[i] = prefix[i - 1] + arr[i];
    }
    for (long long i = 1; i <= K; i++) {
        ans[i] = prefix[N];
    }
    for (long long i = 1; i <= K; i++) {
        cin >> x[i];
    }
    for (long long i = N; i > 0; i--) {
        if (v[arr[i]].empty()) {
            v[arr[i]].push_back({i - x[arr[i]], i});
        } else {
            if (i >= v[arr[i]].back().first) {
                v[arr[i]][v[arr[i]].size() - 1] = {v[arr[i]].back().first - x[arr[i]] - 1, v[arr[i]].back().second};
            } else {
                v[arr[i]].push_back({i - x[arr[i]], i});
            }
        }
    }
    for (long long i = 1; i <= K; i++) {
        for (pair<long long, long long> j : v[i]) {
            ans[i] -= prefix[j.second] - prefix[max(0ll, j.first - 1)];
        }
        cout << ans[i] << "\n";
    }
}