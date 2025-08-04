#include <bits/stdc++.h>

using namespace std;

int N;
int arr[1000];
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        arr[i] *= -1;
    }
    int n;
    for (int i = 0; i < N; i++)
    {
        cin >> n;
        arr[i] += n;
    }
    int ans = abs(arr[0]);
    for (int i = 1; i < N; i++)
    {
        if (arr[i] > 0 && arr[i - 1] < 0 || arr[i] < 0 && arr[i - 1] > 0)
        {
            ans += abs(arr[i]);
        }
        else if (arr[i] > 0)
        {
            ans += max(arr[i] - arr[i - 1], 0);
        }
        else if (arr[i] < 0)
        {
            ans += max(arr[i - 1] - arr[i], 0);
        }
    }
    cout << ans << "\n";
}