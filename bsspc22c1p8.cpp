#include <bits/stdc++.h>

using namespace std;

int W, H, N;
char c;
int arr[1000000];
int diff[1000001];
bool zero[1000001];
int Q, l, r;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> c;
        if (c == 'G')
        {
            arr[i] = 1;
        }
        else if (c == 'B')
        {
            arr[i] = 2;
        }
    }
    for (int i = 0; i < N; i++)
    {
        cin >> c;
        if (c == 'G')
        {
            arr[i]--;
        }
        else if (c == 'B')
        {
            arr[i] -= 2;
        }
    }
    for (int i = 0; i < N; i++)
    {
        if (arr[i] < 0)
        {
            arr[i] += 3;
        }
    }
    int zeros = 0;
    diff[0] = arr[0];
    if (diff[0] == 0)
    {
        zeros++;
        zero[0] = true;
    }
    for (int i = 1; i < N; i++)
    {
        diff[i] = (arr[i] - arr[i - 1]) % 3;
        if (diff[i] < 0)
        {
            diff[i] += 3;
        }
        if (diff[i] == 0)
        {
            zeros++;
            zero[i] = true;
        }
    }
    diff[N] = -arr[N - 1];
    if (diff[N] < 0)
    {
        diff[N] += 3;
    }
    cin >> Q;
    if (zeros >= N)
    {
        cout << 0;
        return 0;
    }
    for (int i = 0; i < Q; i++)
    {
        cin >> l >> r;
        l--;
        r--;
        diff[l]++;
        diff[l] %= 3;
        if (diff[l] == 0)
        {
            zeros++;
            zero[l] = true;
        }
        else if (zero[l])
        {
            zeros--;
            zero[l] = false;
        }
        diff[r + 1]--;
        if (diff[r + 1] < 0)
        {
            diff[r + 1] += 3;
        }
        if (diff[r + 1] == 0)
        {
            zeros++;
            zero[r + 1] = true;
        }
        else if (zero[r + 1])
        {
            zeros--;
            zero[r + 1] = false;
        }
        if (zeros >= N)
        {
            cout << i + 1;
            return 0;
        }
    }
    cout << -1;
}