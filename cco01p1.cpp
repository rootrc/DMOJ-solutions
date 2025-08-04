#include <bits/stdc++.h>

using namespace std;

int N;
int arr[101];
bool visited[101];
int a, b;

int main()
{
    while (true) 
    {
        cin >> N;
        if (N == 0) {
            break;
        }
        for (int i = 0; i < N; i++)
        {
            cin >> a;
            cin >> b;
            arr[a] = b;
        }
        int ans = 1;
        for (int i = 1; i <= N; i++)
        {
            if (!visited[i])
            {
                visited[i] = true;
                int start = i;
                int v = i;
                int count = 1;
                while (true) {
                    v = arr[v];
                    visited[v] = true;
                    if (v == start) {
                        break;
                    }
                    count++;
                }
                ans = lcm(ans, count);
            }
        }
        cout << ans;
    }
}