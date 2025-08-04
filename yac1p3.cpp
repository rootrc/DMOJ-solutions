#include <bits/stdc++.h>

using namespace std;

int N, T;
int a, b;

int main()
{
    cin >> N >> T;
    for (int t = 0; t < T; t++)
    {
        if (N % 2)
        {
            cout << 1 << "\n";
            cout << N / 2 + 1 << " " << N / 2 + 1 << "\n"
                 << flush;
        }
        else
        {
            cout << 2 << "\n"
                 << flush;
        }
        while (true)
        {
            cin >> a >> b;
            if (a == 0 && b == 0)
            {
                break;
            }
            cout << N + 1 - a << " " << N + 1 - b << "\n"
                 << flush;
        }
    }
}