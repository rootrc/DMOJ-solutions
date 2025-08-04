#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N, Q;
long long dist[MAX][MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(dist, 0x3f, sizeof(dist));
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cin >> dist[i][j][1];
            if (dist[i][j][1] == 0 && i != j) {
                dist[i][j][1] = 1e18;
            }
        }
    }
    for (int k = 1; k <= N; k++) {
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                dist[i][j][1] =
                    min(dist[i][j][1], dist[i][k][1] + dist[k][j][1]);
            }
        }
    }
    for (int l = 2; l < N; l++) {
        for (int k = 1; k <= N; k++) {
            for (int i = 1; i <= N; i++) {
                for (int j = 1; j <= N; j++) {
                    dist[i][j][l] = min(dist[i][j][l],
                                        max(dist[i][k][l - 1], dist[k][j][1]));
                    dist[i][j][l] = min(dist[i][j][l],
                                        max(dist[i][k][1], dist[k][j][l - 1]));
                }
            }
        }
    }
    cin >> Q;
    int s, t, d;
    for (int i = 0; i < Q; i++) {
        cin >> s >> t >> d;
        if (dist[s][t][d] >= 1e18) {
            cout << "0\n";
        } else {
            cout << dist[s][t][d] << "\n";
        }
    }
}