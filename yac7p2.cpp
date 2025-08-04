#include <bits/stdc++.h>

using namespace std;

int T;
int rows, cols;
int arr[100][100];
int main()
{
    cin >> T;
    for (int test = 0; test < T; test++)
    {
        cin >> rows >> cols;
        if (rows == 1 || cols == 1)
        {
            cout << "-1\n";
            continue;
        }
        arr[0][0] = 2;
        int r = 0;
        int c = 0;
        char direction = 'r';
        int upbound = 1;
        int downbound = rows - 1;
        int leftbound = 0;
        int rightbound = cols - 1;
        for (int i = 3; i <= rows * cols + 1; i++)
        {
            if (i == rows * cols + 1)
            {
                i = 1;
            }
            switch (direction)
            {
            case 'l':
                c--;
                if (c == leftbound)
                {
                    direction = 'u';
                    leftbound++;
                }
                break;
            case 'r':
                c++;
                if (c == rightbound)
                {
                    direction = 'd';
                    rightbound--;
                }
                break;
            case 'u':
                r--;
                if (r == upbound)
                {
                    direction = 'r';
                    upbound++;
                }
                break;
            case 'd':
                r++;
                if (r == downbound)
                {
                    direction = 'l';
                    downbound--;
                }
                break;
            }
            arr[r][c] = i;
            if (i == 1)
            {
                break;
            }
        }
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                cout << arr[i][j] << " ";
            }
            cout << "\n";
        }
    }
}