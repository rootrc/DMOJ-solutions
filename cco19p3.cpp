#include <bits/stdc++.h>

using namespace std;

#define MAX 200001
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int N;
long long arr[MAX];
vector<int> adjList[MAX];
long long totalCards, maxCards, root;
long long ans1, ans2;

vector<long long> subtreeSizes[2];
vector<long long> subtreeSums[2];
long long total[2];
long long temp;

long long findRoot(int v, int prev) {
    long long size = arr[v];
    long long cards = 0;
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        long long temp = findRoot(nextV, v);
        size += temp;
        cards = max(cards, temp);
    }
    cards = max(cards, totalCards - size);
    if (cards < maxCards) {
        root = v;
        maxCards = cards;
    }
    return size;
}

long long getSize(int v, int prev) {
    long long size = arr[v];
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        size += getSize(nextV, v);
    }
    ans1 += arr[v] * (size - 1);
    return size;
}

void getSums(int i, int idx) {
    if (i != subtreeSizes[idx].size()) {
        getSums(i + 1, idx);
        temp += subtreeSizes[idx][i];
        getSums(i + 1, idx);
        temp -= subtreeSizes[idx][i];
    } else {
        subtreeSums[idx].push_back(temp);
    }
}

inline long long f(int i, int j) {
    return (subtreeSums[1][j] - subtreeSums[0][i] + total[0] + arr[root]) *
           (subtreeSums[0][i] - subtreeSums[1][j] + total[1] + arr[root]);
}

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    scan(N);
    for (int i = 1; i <= N; i++) {
        scan(arr[i]);
        totalCards += arr[i];
    }
    int a;
    for (int i = 2; i <= N; i++) {
        scan(a);
        adjList[i].push_back(a);
        adjList[a].push_back(i);
    }
    maxCards = INT_MAX;
    findRoot(1, -1);
    for (int nextV : adjList[root]) {
        if (2 * subtreeSizes[0].size() < adjList[root].size()) {
            long long size = getSize(nextV, root);
            subtreeSizes[0].push_back(size);
            total[0] += size;
        } else {
            long long size = getSize(nextV, root);
            subtreeSizes[1].push_back(size);
            total[1] += size;
        }
    }
    getSums(0, 0);
    getSums(0, 1);
    sort(subtreeSums[0].begin(), subtreeSums[0].end());
    sort(subtreeSums[1].begin(), subtreeSums[1].end());
    for (int i = 0; i < subtreeSums[0].size(); i++) {
        int l = 0;
        int r = subtreeSums[1].size() - 1;
        while (l <= r) {
            int m = l + (r - l) / 3;
            int rm = (r + m) / 2;
            if (f(i, m) > f(i, rm)) {
                r = rm - 1;
                ans2 = max(ans2, f(i, rm));
            } else {
                l = m + 1;
                ans2 = max(ans2, f(i, m));
            }
        }
    }
    printf("%lld\n", ans1 + ans2 - arr[root]);
}