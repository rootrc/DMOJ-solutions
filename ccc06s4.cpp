#include <bits/stdc++.h>

using namespace std;

int N;
int arr[100][100];
int main()
{
    while (true)
    {
        cin >> N;
        if (N == 0)
        {
            break;
        }
        bool ans = true;
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                cin >> arr[i][j];
                if (N < arr[i][j] || arr[i][j] < 1)
                {
                    ans = false;
                }
            }
        }
        int identity = 0;
        bool flag = false;
        for (int i = 0; i < N && ans; i++)
        {
            flag = true;
            for (int j = 0; j < N; j++)
            {
                if (arr[i][j] != j + 1)
                {
                    flag = false;
                    break;
                }
            }
            if (flag)
            {
                identity = i;
                for (int k = 0; k < N; k++)
                {
                    if (arr[identity][k] != k + 1)
                    {
                        flag = false;
                        break;
                    }
                }
                break;
            }
        }
        ans = ans && flag;
        for (int i = 0; i < N && ans; i++)
        {
            flag = false;
            for (int j = 0; j < N; j++)
            {
                if (arr[i][j] == identity + 1 && arr[j][i] == identity + 1)
                {
                    flag = true;
                    break;
                }
            }
            ans = ans && flag;
        }
        for (int i = 0; i < N && ans; i++)
        {
            for (int j = 0; j < N && ans; j++)
            {
                for (int k = 0; k < N && ans; k++)
                {
                    if (arr[arr[i][j] - 1][k] != arr[i][arr[j][k] - 1])
                    {
                        ans = false;
                    }
                }
            }
        }
        if (ans)
        {
            cout << "yes";
        }
        else
        {
            cout << "no";
        }
        cout << "\n";
    }
}