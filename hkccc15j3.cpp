#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N, M;

bool arr[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        for (int j = 1; j <= N; j++) {
            arr[j][b] = true;
            arr[a][j] = true;
            if(a + j <= N && b + j <= N) arr[a + j][b + j] = true;
            if(a - j > 0 && b + j <= N) arr[a - j][b + j] = true;
            if(a + j <= N && b - j > 0) arr[a + j][b - j] = true;
            if(a - j > 0 && b - j > 0) arr[a - j][b - j] = true;
        }
    }
    int sum = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            sum += (!arr[i][j]);
        }
    }
    cout << sum << "\n";
}