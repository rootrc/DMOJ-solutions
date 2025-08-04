#include <bits/stdc++.h>

using namespace std;

#define MAX 1500

int N;
int cnt[MAX];

void initialize(int n) {
    N = n;
}

int hasEdge(int u, int v) {
    cnt[max(u, v)]++;
    if (cnt[max(u, v)] == max(u, v)) {
        return 1;
    }
    return 0;
}