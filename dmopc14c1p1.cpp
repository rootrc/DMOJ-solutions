#include <bits/stdc++.h>

using namespace std;

#define MAX 1000

int N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N);
    if (N & 1) {
        cout << arr[(N - 1) / 2] << "\n";
    } else {
        cout << (arr[N / 2] + arr[N / 2 - 1]) / 2 + (arr[N / 2] + arr[N / 2 - 1]) % 2 << "\n";
    }
}