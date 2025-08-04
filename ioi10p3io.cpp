#include <bits/stdc++.h>

using namespace std;

int rows, cols, H, W;
int arr[3000][3000];
int smaller[3001][3001];
int larger[3001][3001];

bool process(int n)
{
    for (int i = 0; i <= rows; i++)
    {
        smaller[i][0] = 0;
        larger[i][0] = 0;
    }
    for (int i = 0; i <= cols; i++)
    {
        smaller[0][i] = 0;
        larger[0][i] = 0;
    }
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= cols; j++)
        {
            smaller[i][j] = smaller[i - 1][j] + smaller[i][j - 1] - smaller[i - 1][j - 1];
            larger[i][j] = larger[i - 1][j] + larger[i][j - 1] - larger[i - 1][j - 1];
            if (arr[i - 1][j - 1] < n)
            {
                smaller[i][j]++;
            }
            if (arr[i - 1][j - 1] > n)
            {
                larger[i][j]++;
            }
        }
    }
    for (int i = H; i <= rows; i++)
    {
        for (int j = W; j <= cols; j++)
        {
            if (smaller[i][j] - smaller[i - H][j] - smaller[i][j - W] + smaller[i - H][j - W] >= larger[i][j] - larger[i - H][j] - larger[i][j - W] + larger[i - H][j - W])
            {
                return true;
            }
        }
    }
    return false;
}
int main()
{
    cin >> rows >> cols >> H >> W;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> arr[i][j];
        }
    }
    int l = 1, r = rows * cols, ans = rows * cols;
    while (l <= r)
    {
        int m = (l + r) / 2 ;
        if (process(m)) {
            ans = min(ans, m);
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    cout << ans;
}