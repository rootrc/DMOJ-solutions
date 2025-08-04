#include <bits/stdc++.h>

using namespace std;

int N;
double arr[100];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    double largest = INT_MIN;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        largest = max(largest, arr[i]);
    }
    for (int i = 0; i < N; i++) {
        if (arr[i] != largest) {
            cout << fixed << setprecision(2) << arr[i] << "\n";
        }
    }
    cout << fixed << setprecision(2) << largest << "\n";
}