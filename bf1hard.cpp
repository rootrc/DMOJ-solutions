#include <bits/stdc++.h>

using namespace std;

const int MAX = 100000;
int N;
int arr[MAX];
int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N);
    for (int i = 0; i < N; i++) {
        cout << arr[i] << "\n";
    }
}