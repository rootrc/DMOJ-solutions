#include <bits/stdc++.h>

using namespace std;

#define MAX 601

int T, N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N;
        for (int i = 0; i < N; i++) {
            cin >> arr[i];
        }
        sort(arr, arr + N);
        if (N % 2) {
            for (int i = 0; i < N; i++) {
                if (i != N - 1) {
                    cout << arr[i] << " ";
                } else {
                    cout << arr[i] << "\n";
                }
            }
        } else {
            if (arr[0] == arr[N - 1]) {
                cout << "-1\n";
                continue;
            }
            for (int i = 0; i < N / 2; i++) {
                if (i != N / 2 - 1) {
                    cout << arr[i] << " " << arr[i + N / 2] << " ";
                } else {
                    cout << arr[i] << " " << arr[i + N / 2] << "\n";
                }
            }
        }
    }
}