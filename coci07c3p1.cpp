#include <bits/stdc++.h>

using namespace std;

int arr[3];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> arr[0] >> arr[1] >> arr[2];
    sort(arr, arr + 3);
    int a = arr[1] - arr[0];
    int b = arr[2] - arr[1];
    if (a == b) {
        cout << arr[2] + b << "\n";
    }
    if (a > b) {
        cout << arr[0] + b << "\n";
    }
    if (b > a) {
        cout << arr[1] + a << "\n";
    }
}