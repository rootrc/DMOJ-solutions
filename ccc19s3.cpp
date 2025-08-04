#include <bits/stdc++.h>

using namespace std;

long long arr[3][3];
bool num[3][3];
int row[3];
int col[3];
int cont = 0;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            string str;
            cin >> str;
            if (str != "X")
            {
                arr[i][j] = stoll(str);
                num[i][j] = true;
                row[i]++;
                col[j]++;
                cont++;
            }
        }
    }
    while (cont < 9)
    {
        bool flag = true;
        for (int i = 0; i < 3; i++)
        {
            if (row[i] == 2)
            {
                if (!num[i][2])
                {
                    num[i][2] = true;
                    arr[i][2] = 2 * arr[i][1] - arr[i][0];
                    col[2]++;
                }
                else if (!num[i][1])
                {
                    num[i][1] = true;
                    arr[i][1] = (arr[i][0] + arr[i][2]) / 2;
                    col[1]++;
                }
                else if (!num[i][0])
                {
                    num[i][0] = true;
                    arr[i][0] = 2 * arr[i][1] - arr[i][2];
                    col[0]++;
                }
                cont++;
                row[i]++;
                flag = false;
            }
        }
        for (int i = 0; i < 3; i++)
        {
            if (col[i] == 2)
            {
                if (!num[2][i])
                {
                    num[2][i] = true;
                    arr[2][i] = 2 * arr[1][i] - arr[0][i];
                    row[2]++;
                }
                else if (!num[1][i])
                {
                    num[1][i] = true;
                    arr[1][i] = (arr[0][i] + arr[2][i]) / 2;
                    row[1]++;
                }
                else if (!num[0][i])
                {
                    num[0][i] = true;
                    arr[0][i] = 2 * arr[1][i] - arr[2][i];
                    row[0]++;
                }
                cont++;
                col[i]++;
                flag = false;
            }
        }
        if (flag)
        {
            if (!num[1][1])
            {
                num[1][1] = true;
                row[1]++;
                col[1]++;
                cont++;
            }
            else if (!num[1][0])
            {
                num[1][0] = true;
                row[1]++;
                col[0]++;
                cont++;
            }
            else if (!num[1][2])
            {
                num[1][2] = true;
                row[1]++;
                col[2]++;
                cont++;
            }
            else if (!num[0][1])
            {
                num[0][1] = true;
                row[0]++;
                col[1]++;
                cont++;
            }
            else if (!num[2][1])
            {
                num[2][1] = true;
                row[2]++;
                col[1]++;
                cont++;
            }
            else if (!num[0][0])
            {
                num[0][0] = true;
                row[0]++;
                col[0]++;
                cont++;
            }
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j];
            cout << " ";
        }
        cout << "\n";
    }
}