#include <bits/stdc++.h>

using namespace std;

int parent[500005];
int setSize[500005];

void make_set(int v) {
    parent[v] = v;
    setSize[v] = 1;
}

int find_set(int v) {
    if (v == parent[v]) {
        return v;
    }
    return find_set(parent[v]);
}

stack<pair<int, int>> last;

void AddEdge(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    last.push({a, b});
    if (a != b) {
        if (setSize[a] < setSize[b]) {
            setSize[b] += setSize[a];
            parent[a] = parent[b];
        } else {
            setSize[a] += setSize[b];
            parent[b] = parent[a];
        }
    }
}
void RemoveLastEdge() {
    int a = last.top().first;
    int b = last.top().second;
    last.pop();
    if (a != b) {
        if (parent[a] == a) {
            setSize[a] -= setSize[b];
            parent[b] = b;
        } else {
            setSize[b] -= setSize[a];
            parent[a] = a;
        }
    }
}
void Init(int N) {
    for (int i = 0; i <= N; i++) {
        make_set(i);
    }
}

int GetSize(int a) { return setSize[find_set(a)]; }