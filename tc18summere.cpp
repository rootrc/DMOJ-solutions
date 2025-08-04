#include <bits/stdc++.h>

using namespace std;

int N, C;
pair<int, int> arr[200000];
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> C;
    int d, x, y;
    for (int i = 0; i < N; i++) {
        cin >> d >> x >> y;
        arr[i].first = x * x + y * y;
        arr[i].second = d;
    }
    sort(arr, arr + N);
    int sum = 0;
    int ans = 0;
    for (int i = 0; i < N; i++) {
        sum += arr[i].second;
        ans = max(ans, sum - C * arr[i].first);
    }
    cout << ans << "\n";
}