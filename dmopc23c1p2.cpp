#include <bits/stdc++.h>

using namespace std;

int N;
bool arr[10000][10000];

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 2; i < N; i += 5) {
        for (int j = 0; j < N; j++) {
            arr[i][j] = true;
        }
    }
    if (N % 5 == 1) {
        for (int j = 5; j < N; j += 8) {
            arr[N - 2][j] = true;
            arr[N - 2][j - 1] = true;
            arr[N - 2][j - 2] = true;
            arr[N - 2][j - 3] = true;
        }
        arr[N - 2][N - 1] = true;
        arr[N - 2][N - 2] = true;
        arr[N - 2][N - 3] = true;
        arr[N - 2][N - 4] = true;
    }
    if (N % 5 == 2) {
        for (int j = 0; j < N; j++) {
            arr[N - 2][j] = true;
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}