#include <bits/stdc++.h>

using namespace std;

int N;
int rows, cols;
int rowsNext, colsNext;
int arr[1024][1024];
int arrNext[1024][1024];
int arrNew[1024][1024];
int maxValue = INT_MIN;
int maxRow = INT_MIN;
int maxCol = INT_MIN;
int minValue = INT_MAX;
int minRow = INT_MAX;
int minCol = INT_MAX;
int main()
{
    cin >> N;
    cin >> rows >> cols;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> arr[i][j];
        }
    }
    for (int k = 1; k < N; k++)
    {
        cin >> rowsNext >> colsNext;
        for (int i = 0; i < rowsNext; i++)
        {
            for (int j = 0; j < colsNext; j++)
            {
                cin >> arrNext[i][j];
            }
        }
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                for (int i2 = 0; i2 < rowsNext; i2++)
                {
                    for (int j2 = 0; j2 < colsNext; j2++)
                    {
                        arrNew[i * rowsNext + i2][j * colsNext + j2] = arr[i][j] * arrNext[i2][j2];
                    }
                }
            }
        }
        memcpy(arr, arrNew, 1024 * 1024 * sizeof(int));
        rows *= rowsNext;
        cols *= colsNext;
    }
    for (int i = 0; i < rows; i++)
    {
        int rowValue = 0;
        for (int j = 0; j < cols; j++)
        {
            maxValue = max(maxValue, arr[i][j]);
            minValue = min(minValue, arr[i][j]);
            rowValue += arr[i][j];
        }
        maxRow = max(maxRow, rowValue);
        minRow = min(minRow, rowValue);
    }
    for (int j = 0; j < cols; j++)
    {
        int colValue = 0;
        for (int i = 0; i < rows; i++)
        {
            colValue += arr[i][j];
        }
        maxCol = max(maxCol, colValue);
        minCol = min(minCol, colValue);
    }
    cout << maxValue;
    cout << "\n";
    cout << minValue;
    cout << "\n";
    cout << maxRow;
    cout << "\n";
    cout << minRow;
    cout << "\n";
    cout << maxCol;
    cout << "\n";
    cout << minCol;
    cout << "\n";
}