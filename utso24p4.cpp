#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
long long arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        arr[i] = 1;
    }
    arr[N / 2] = 1e9;
    for (int i = 0; i < N; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}