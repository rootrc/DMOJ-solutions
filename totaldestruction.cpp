#include <bits/stdc++.h>

using namespace std;

const int MAX = 1000000;
int N, M, Q;
int arr[MAX];
int diff[MAX - 1];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> Q;
    for (int i = 0; i < Q; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + Q);
    int ans = arr[Q - 1] - arr[0] + 1;
    for (int i = 0; i < Q - 1; i++)
    {
        diff[i] = arr[i + 1] - arr[i] - 1;
    }
    sort(diff, diff + Q - 1, greater<int>());
    for (int i = 0; i < M - 1; i++)
    {
        ans -= diff[i];
    }
    cout << ans << "\n";
}