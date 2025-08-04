#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
vector<int> adjList[MAX];

int dfs(int v) {
    if (adjList[v].empty()) {
        return 1;
    }
    int ans = 1;
    vector<int> vect;
    for (int nextV : adjList[v]) {
        vect.push_back(dfs(nextV));
    }
    sort(vect.begin(), vect.end(), greater<int>());
    for (int i = 0; i < adjList[v].size(); i++) {
        ans = max(ans, vect[i] + i);
    }
    ans = max(ans, (int) adjList[v].size() + 1);
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 2; i <= N; i++) {
        cin >> a;
        adjList[a].push_back(i);
    }
    cout << dfs(1) << "\n";
}