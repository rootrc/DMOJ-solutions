#include <bits/stdc++.h>

using namespace std;

int rows, cols;
int diff[1001][30000];
int K;
int x, y, r, v;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> rows >> cols;
    cin >> K;
    for (int k = 0; k < K; k++)
    {
        cin >> x >> y >> r >> v;
        x--;
        y = rows - y;
        for (int i = -r; i <= r; i++)
        {
            if (0 <= y + i && y + i < rows)
            {
                diff[max(0, x - (int) sqrt(r * r - i * i))][y + i] += v;
                diff[min(cols, x + (int) sqrt(r * r - i * i) + 1)][y + i] -= v;
            }
        }
    }
    int max = 0;
    int cnt = 0;
    for (int i = 0; i < rows; i++) {
        int output = 0;
        for (int j = 0; j < cols; j++) {
            output += diff[j][i];
            if (output > max) {
                max = output;
                cnt = 1;
            } else if (output == max) {
                cnt++;
            }
        }
    }
    cout << max;
    cout << "\n";
    cout << cnt;
    cout << "\n";
}