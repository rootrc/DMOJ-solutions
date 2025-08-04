#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N;
long long arr[MAX];
pair<long long, long long> temp[MAX];
vector<int> adjList[MAX];

pair<long long, long long> dfs(int v, int prev) {
    pair<long long, long long> ans = {0, 0};
    vector<pair<long long, int>> vector;
    for (int nextV : adjList[v]) {
        if (nextV != prev) {
            temp[nextV] = dfs(nextV, v);
            vector.push_back({temp[nextV].second - temp[nextV].first, nextV});
            ans.second += temp[nextV].second;
        }
    }
    ans.second += arr[v];
    sort(vector.begin(), vector.end());
    if (v == 1) {
        for (int i = max(0, (int)vector.size() - 3); i < vector.size(); i++) {
            ans.first += temp[vector[i].second].first;
        }
        for (int i = 0; i < max(0, (int)vector.size() - 3); i++) {
            ans.first += temp[vector[i].second].second;
        }
    } else {
        for (int i = max(0, (int)vector.size() - 2); i < vector.size(); i++) {
            ans.first += temp[vector[i].second].first;
        }
        for (int i = 0; i < max(0, (int)vector.size() - 2); i++) {
            ans.first += temp[vector[i].second].second;
        }
    }
    // cout << v << " " << ans.first << " " << ans.second << "\n";
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 2; i <= N; i++) {
        cin >> arr[i];
    }
    int a, b;
    for (int i = 1; i < N; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    cout << dfs(1, -1).first << "\n";
}