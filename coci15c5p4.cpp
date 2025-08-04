#include <bits/stdc++.h>

using namespace std;

long long N, X;
bool arr[1000000];
int main()
{
    cin >> N >> X;
    if ((N - 1) * (N - 2) / 2 < X)
    {
        cout << "-1\n";
        return 0;
    }
    for (int i = 1; i < N - 1; i++)
    {
        if (X >= N - 1 - i)
        {
            X -= N - 1 - i;
            arr[i] = true;
        }
        if (X == 0) {
            break;
        }
    }
    for (int i = 1; i < N - 1; i++) {
        if (!arr[i]) {
            cout << i << " ";
        }
    } 
    cout << N - 1 << " ";
    for (int i = 1; i < N - 1; i++) {
        if (arr[i]) {
            cout << i << " ";
        }
    } 
    cout << N << "\n";
}