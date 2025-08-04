#include <bits/stdc++.h>

using namespace std;

int N, M;
pair<int, int> arr[100000];
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr, arr + N);
    stack<int> s;
    int n = arr[0].second;
    long long ans = 0;
    for (int i = 1; i < N; i++) {
        if (arr[i].second < n) {
            ans += n - arr[i].second;
        }
        n = arr[i].second;
    }
    ans += n;
    cout << ans << "\n";
}