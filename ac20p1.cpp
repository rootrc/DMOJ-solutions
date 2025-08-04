#include <bits/stdc++.h>

using namespace std;

#define MAX 3

int N;
long long arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[j];
        }
        sort(arr, arr + 3);
        if (arr[0] * arr[0] + arr[1] * arr[1] > arr[2] * arr[2]) {
            cout << "A\n";
        } else if (arr[0] * arr[0] + arr[1] * arr[1] < arr[2] * arr[2]) {
            cout << "O\n";
        } else {
            cout << "R\n";
        }
    }
}