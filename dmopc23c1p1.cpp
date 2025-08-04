#include <bits/stdc++.h>

using namespace std;

int N, K;
int arr[10000][10000];
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> K;
    int count = N * N;
    for (int i = 0; i < K; i++) {
        arr[i][i] = count;
        count--;
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (arr[i][j] == 0) {
                arr[i][j] = count;
                count--;
            }
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}