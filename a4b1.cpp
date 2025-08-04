#include <bits/stdc++.h>

using namespace std;

const int MAX = 100;
int N;
int arr[100];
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