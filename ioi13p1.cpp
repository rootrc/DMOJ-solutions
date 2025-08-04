#include <bits/stdc++.h>

using namespace std;

#define MAX 100005

vector<pair<int, int>> adjList[MAX];
bool visited[MAX];
int numTrees;
int diameter;
int down1[MAX], down2[MAX], downind[MAX];
int parent[MAX];
int radius[MAX];

inline int downdfs(int v, int prev) {
    visited[v] = true;
    for (pair<int, int> i : adjList[v]) {
        int nextV = i.first;
        int w = i.second;
        if (nextV == prev) {
            continue;
        }
        int len = downdfs(nextV, v);
        if (len + w > down1[v]) {
            down2[v] = down1[v];
            down1[v] = len + w;
            downind[v] = nextV;
        } else if (len + w > down2[v]) {
            down2[v] = len + w;
        }
    }
    return down1[v];
}

inline void updfs(int v, int prev, int up) {
    int alt = max(up, down2[v]);
    int best = max(up, down1[v]);
    diameter = max(down1[v] + alt, diameter);
    radius[numTrees] = min(best, radius[numTrees]);
    for (pair<int, int> i : adjList[v]) {
        int nextV = i.first;
        int w = i.second;
        if (nextV == prev) {
            continue;
        }
        if (nextV == downind[v]) {
            updfs(nextV, v, w + alt);
        } else {
            updfs(nextV, v, w + best);
        }
    }
}
int travelTime(int N, int M, int L, int A[], int B[], int T[]) {
    for (int i = 0; i < N; i++) {
        radius[i] = 1e9;
    }
    for (int i = 0; i < M; i++) {
        adjList[A[i]].push_back({B[i], T[i]});
        adjList[B[i]].push_back({A[i], T[i]});
    }
    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            downdfs(i, -1);
            updfs(i, -1, 0);
            numTrees++;
        }
    }
    if (numTrees == 1) {
        return diameter;
    }
    if (numTrees == 2) {
        return max(diameter, L + radius[0] + radius[1]);
    }
    sort(radius, radius + numTrees);
    int onebridge = L + radius[numTrees - 2] + radius[numTrees - 1];
    int twobridge = 2 * L + radius[numTrees - 3] + radius[numTrees - 2];
    int best = max(onebridge, twobridge);
    best = max(best, diameter);
    return best;
}

int a[] = {0, 8, 2, 5, 5, 1, 1, 10};
int b[] = {8, 2, 7, 11, 1, 3, 9, 6};
int t[] = {4, 2, 4, 3, 7, 1, 5, 3};
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cout << travelTime(12, 8, 2, a, b, t);
}