#include <bits/stdc++.h>

using namespace std;
int T;
int rows, cols;
int pawnRow, pawnCol;
int knightRow, knightCol;
bool visited[100][101][101];

queue<int> queue;
int main()
{
    // . . K r top
    // . . .
    // P . . 1 bottom
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++)
    {
        bool flag = true;
        cin >> rows >> cols >> pawnRow >> pawnCol >> knightRow >> knightCol;
        visited[0][knightRow][knightCol] = true;
        for (int k = 0; k < rows - pawnRow; k++)
        {
            for (int i = 1; i <= rows; i++)
            {
                for (int j = 1; j <= cols; j++)
                {
                    if (visited[k][i][j])
                    {
                        if (i + 2 <= rows && j + 1 <= cols)
                        {
                            visited[k + 1][i + 2][j + 1] = true;
                        }
                        if (i + 1 <= rows && j + 2 <= cols)
                        {
                            visited[k + 1][i + 1][j + 2] = true;
                        }
                        if (i + 2 <= rows && j - 1 >= 1)
                        {
                            visited[k + 1][i + 2][j - 1] = true;
                        }
                        if (i + 1 <= rows && j - 2 >= 1)
                        {
                            visited[k + 1][i + 1][j - 2] = true;
                        }
                        if (i - 2 >= 1 && j + 1 <= cols)
                        {
                            visited[k + 1][i - 2][j + 1] = true;
                        }
                        if (i - 1 >= 1 && j + 2 <= cols)
                        {
                            visited[k + 1][i - 1][j + 2] = true;
                        }
                        if (i - 2 >= 1 && j - 1 >= 1)
                        {
                            visited[k + 1][i - 2][j - 1] = true;
                        }
                        if (i - 1 >= 1 && j - 2 >= 1)
                        {
                            visited[k + 1][i - 1][j - 2] = true;
                        }
                    }
                }
            }
        }
        for (int i = 1; i < rows - pawnRow && flag; i++)
        {
            if (visited[i][pawnRow + i][pawnCol])
            {
                cout << "Win in " << i << " knight move(s)." << "\n";
                flag = false;
            }
        }
        for (int i = 0; i < rows - pawnRow && flag; i++)
        {
            if (visited[i][pawnRow + i + 1][pawnCol])
            {
                cout << "Stalemate in " << i << " knight move(s)." << "\n";
                flag = false;
            }
        }
        if (flag) {
            cout << "Loss in " << rows - pawnRow - 1 << " knight move(s)." << "\n";
        }
        for (int k = 0; k < 100; k++)
        {
            for (int i = 1; i <= 100; i++)
            {
                for (int j = 1; j <= 100; j++)
                {
                    visited[k][i][j] = false;
                }
            }
        }
    }
}