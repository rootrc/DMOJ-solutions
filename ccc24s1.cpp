#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N;
int arr[MAX];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] == arr[(i + N / 2) % N]) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}