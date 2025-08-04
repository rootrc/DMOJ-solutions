#include <bits/stdc++.h>

using namespace std;

int L, M, N;
int prefix[101][101][101]; // L, M, N
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> L >> M >> N;
    for (int i = 1; i <= N; i++)
    {
        for (int j = 1; j <= M; j++)
        {
            for (int k = 1; k <= L; k++)
            {
                cin >> prefix[k][j][i];
                prefix[k][j][i] += prefix[k - 1][j][i] + prefix[k][j - 1][i] + prefix[k][j][i - 1] - prefix[k - 1][j - 1][i] - prefix[k][j - 1][i - 1] - prefix[k - 1][j][i - 1] + prefix[k - 1][j - 1][i - 1];
            }
        }
    }
    int x1, x2, y1, y2, z1, z2;
    cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
    int temp = prefix[x2][y2][z2] - prefix[x1][y2][z2] - prefix[x2][y1][z2] - prefix[x2][y2][z1] + prefix[x1][y1][z2] + prefix[x2][y1][z1] + prefix[x1][y2][z1] - prefix[x1][y1][z1];
    while (true) {
        if (cin.eof()) {
            break;
        }
        cout << temp << "\n";
        cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
        temp = prefix[x2][y2][z2] - prefix[x1][y2][z2] - prefix[x2][y1][z2] - prefix[x2][y2][z1] + prefix[x1][y1][z2] + prefix[x2][y1][z1] + prefix[x1][y2][z1] - prefix[x1][y1][z1];
    }
}