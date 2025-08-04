#include <bits/stdc++.h>

using namespace std;

int N;
vector<int> adjList[1000000];
int thing[1000000];
int ans = 1e9;
int output;
int sm = 0;

int dfs(int v, int previous) {
	int res = 0;
	int sum = 0;
	for (int nextV: adjList[v]) {
		if (nextV == previous) {
			continue;
		}
		int temp = dfs(nextV, v) + thing[nextV];
		sum += temp;
		res = max(res, temp);
	}
	res = max(res, sm - sum - thing[v]);
	if (res < ans) {
		ans = res;
		output = v;
	}
	return sum;	
}

int LocateCentre(int N, int P[], int S[], int D[]) {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i < N; i++) {
		thing[i] = P[i];
		sm += P[i];
    }
	for (int i = 0; i < N - 1; i++) {
		adjList[S[i]].push_back(D[i]);
		adjList[D[i]].push_back(S[i]);
    }
	dfs(0, -1);
	return output;
}