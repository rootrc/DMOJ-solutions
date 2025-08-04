#include <bits/stdc++.h>

using namespace std;

int rows, cols;
int arr[3000][3000];
int prefixOdd[3001][3001];
int prefixEven[3001][3001];
int r, c, x;
int r1, c1, r2, c2;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> rows >> cols;
    while (true)
    {
        cin >> r >> c >> x;
        if (!r)
        {
            break;
        }
        arr[r - 1][c - 1] = x;
    }
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= cols; j++)
        {
            if (i % 2 ^ j % 2)
            {
                prefixEven[i][j] = prefixEven[i - 1][j] + prefixEven[i][j - 1] - prefixEven[i - 1][j - 1] + arr[i - 1][j - 1];
                prefixOdd[i][j] = prefixOdd[i - 1][j] + prefixOdd[i][j - 1] - prefixOdd[i - 1][j - 1];
            }
            else
            {
                prefixOdd[i][j] = prefixOdd[i - 1][j] + prefixOdd[i][j - 1] - prefixOdd[i - 1][j - 1] + arr[i - 1][j - 1];
                prefixEven[i][j] = prefixEven[i - 1][j] + prefixEven[i][j - 1] - prefixEven[i - 1][j - 1];
            }
        }
    }
    while (true)
    {
        cin >> r1 >> c1 >> r2 >> c2;
        if (!r1)
        {
            break;
        }
        r1--;
        c1--;
        if (r1 % 2 ^ c1 % 2)
        {
            cout << (prefixEven[r1][c1] - prefixEven[r2][c1] - prefixEven[r1][c2] + prefixEven[r2][c2]) - (prefixOdd[r1][c1] - prefixOdd[r2][c1] - prefixOdd[r1][c2] + prefixOdd[r2][c2]);
        } else {
            cout << (prefixOdd[r1][c1] - prefixOdd[r2][c1] - prefixOdd[r1][c2] + prefixOdd[r2][c2]) - (prefixEven[r1][c1] - prefixEven[r2][c1] - prefixEven[r1][c2] + prefixEven[r2][c2]);
        }
        cout << "\n";
    }
}