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
    int l = min_element(arr, arr + N) - arr;
    int r = max_element(arr + l + 1, arr + N) - arr;
    for (int i = l; i < r; i++) {
        if (arr[i] >= arr[i + 1]) {
            cout << "unknown\n";
            return 0;
        }
    }
    cout << arr[r] - arr[l] << "\n";
}