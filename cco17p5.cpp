#include <bits/stdc++.h>

using namespace std;

int N;
vector<pair<int, int>> connections;

bool custom(pair<int, int> a, pair<int, int> b) {
    if (a.first == b.first) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int cnt = 0;
    int a, b;
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        connections.push_back({a, b});
    }
    sort(connections.begin(), connections.end(), custom);
    int ans = 0;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = connections.size() - 1; i >= 0; i--) {
        pq.push(connections[i].second);
        if (connections[i].first > cnt + i) {
            ans += pq.top();
            pq.pop();
            cnt++;
        }
    }
    cout << ans << "\n";
}