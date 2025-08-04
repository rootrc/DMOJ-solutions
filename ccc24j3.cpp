#include <bits/stdc++.h>

using namespace std;

#define MAX 250000

int N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N, greater<int>());
    int last = -1;
    int order = 0;
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] != last) {
            last = arr[i];
            order++;
        }
        if (order == 3) {
            cnt++;
        } else if (order == 4) {
            cout << arr[i - 1] << " " << cnt << "\n";
            return 0;
        }
    }
    cout << arr[N - 1] << " " << cnt << "\n";
}