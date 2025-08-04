#include <bits/stdc++.h>

using namespace std;

int N, K;
vector<pair<int, int>> adjList[2000010];
int arr[2000010];
int ans[2000010];

bool custom(pair<int, int> a, pair<int, int> b) { return a.second < b.second; }

inline void dfs(int v, int l, int r) {
    if (l >= r) {
        return;
    }
    ans[v] += r - l;
    if (adjList[v].size() == 0) {
        return;
    }
    int temp = l;
    for (int i = 1; i < adjList[v].size() && temp != r; i++) {
        int diff = (adjList[v][i - 1].second + adjList[v][i].second) / 2;
        int L = temp;
        int R = r;
        while (R - L > 1) {
            int M = (L + R) / 2;
            if (arr[M] <= diff) {
                L = M;
            } else {
                R = M;
            }
        }
        if (arr[L] <= diff) {
            dfs(adjList[v][i - 1].first, temp, L + 1);
            temp = L + 1;
        }
    }
    dfs(adjList[v][adjList[v].size() - 1].first, temp, r);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int a, b, d;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b >> d;
        adjList[a].push_back({b, d});
    }
    for (int i = 0; i < N; i++) {
        sort(adjList[i].begin(), adjList[i].end(), custom);
    }
    for (int i = 0; i < K; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + K);
    dfs(1, 0, K);
    for (int i = 1; i <= N; i++) {
        cout << ans[i] << " \n"[i == N];
    }
}