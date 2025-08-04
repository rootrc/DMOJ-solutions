#include <bits/stdc++.h>

using namespace std;

int arr[3];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i < 3; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + 3);
    if (arr[0] + arr[1] <= arr[2]) {
        cout << "no\n";
    } else {
        cout << "yes\n";
    }
}