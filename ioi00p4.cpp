#include <bits/stdc++.h>

using namespace std;

#define MAX 251

int N, M, L;
int club[MAX];
int region[MAX];
map<pair<int, int>, vector<int>> m;
vector<int> adjList[MAX];
vector<int> targetRegions[MAX];
int dist[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N >> L;
    for (int i = 0; i < L; i++) {
        cin >> club[i];
    }
    int I;
    for (int i = 1; i <= M; i++) {
        cin >> I;
        for (int j = 0; j < I; j++) {
            cin >> region[j];
            targetRegions[region[j]].push_back(i);
        }
        for (int j = 0; j < I; j++) {
            m[{min(region[j], region[(j + 1) % I]), max(region[j], region[(j + 1) % I])}].push_back(i);
        }
    }
    for (auto& [edge, regions] : m) {
        adjList[regions[0]].push_back(regions[1]);
        adjList[regions[1]].push_back(regions[0]);
    }
    int ansD = INT_MAX;
    int ansR;
    for (int i = 1; i <= M; i++) {
        queue<int> q;
        memset(dist, 0, sizeof(dist));
        q.push(i);
        while (!q.empty()) {
            int v = q.front();
            q.pop();
            for (int nextV: adjList[v]) {
                if (!dist[nextV] && nextV != i) {
                    q.push(nextV);
                    dist[nextV] = dist[v] + 1;
                }
            }
        }
        int minD = 0;
        for (int j = 0; j < L; j++) {
            int minDj = INT_MAX;
            for (int k: targetRegions[club[j]]) {
                minDj = min(minDj, dist[k]);
            }
            minD += minDj;
        }
        if (ansD > minD) {
            ansD = minD;
            ansR = i;
        }
    }
    cout << ansD << "\n";
    cout << ansR << "\n";
}