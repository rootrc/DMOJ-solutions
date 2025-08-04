#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N;
pair<int, int> arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    int ans = INT_MAX;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i == j) {
                continue;
            }
            if (abs(arr[i].first - arr[j].first) > abs(arr[i].second - arr[j].second)) {
                ans = min(ans, (arr[i].first - arr[j].first) * (arr[i].first - arr[j].first));
            } else {
                ans = min(ans, (arr[i].second - arr[j].second) * (arr[i].second - arr[j].second));
            }
        }
    }
    cout << ans << "\n";
}