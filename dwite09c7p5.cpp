#include <bits/stdc++.h>

using namespace std;

int N;
int K;

int main()
{
    for (int test = 0; test < 5; test++)
    {
        cin >> N;
        cin >> K;
        bool flag = true;
        for (int i = 1; i <= N; i++)
        {
            if (K % (int) pow(2, i) == 0)
            {
                cout << "OFF\n";
                flag = false;
                break;
            }
        }
        if (flag) {
            cout << "ON\n";
        }
    }
}