#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, M;
pair<int, int> arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < M; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr, arr + M, [](pair<int, int> a, pair<int, int> b) {return a.second < b.second; });
    long long ans = 0;
    pair<int, int> lastMax = {-1, -1};
    for (int i = 0; i < M; i++) {
        if (lastMax.first == -1) {
            lastMax = arr[i];
            ans += (long long) (N - arr[i].first + 1) * (N - arr[i].first + 2) / 2;
        }
        if (N - arr[i].first + 1 > N - lastMax.first + 1 + lastMax.second - arr[i].second) {
            if ((N - lastMax.first + 1 + lastMax.second - arr[i].second) > 0) {
                ans -= (long long) (N - lastMax.first + 1 + lastMax.second - arr[i].second) * (N - lastMax.first + 1 + lastMax.second - arr[i].second + 1) / 2;
            }
            lastMax = arr[i];
            ans += (long long) (N - arr[i].first + 1) * (N - arr[i].first + 2) / 2;
        }
    }
    cout << ans << "\n";
}