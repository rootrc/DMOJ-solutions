#include <bits/stdc++.h>

using namespace std;

int main()
{
    int x1, y1, x2, y2;
    int N, P;
    int xCoords[32];
    int yCoords[32];
    cin >> x1 >> y1 >> x2 >> y2;
    int ans = 0;
    double m = (y2 - y1) / (x2 - x1);
    cin >> N;
    if ((x2 - x1) != 0)
    {
        for (int i = 0; i < N; i++)
        {
            cin >> P;
            for (int j = 0; j < P; j++)
            {
                cin >> xCoords[j] >> yCoords[j];
            }
            if (((yCoords[0] > m * (xCoords[0] - x1) + y1) ^ (yCoords[P - 1] > m * (xCoords[P - 1] - x1) + y1)) || ((yCoords[0] == m * (xCoords[0] - x1) + y1) && ((xCoords[0] >= min(x1, x2) && xCoords[0] <= max(x1, x2)) && (yCoords[0] >= min(y1, y2) && (yCoords[0] <= max(y1, y2))))) || ((yCoords[P - 1] == m * (xCoords[P - 1] - x1) + y1) && ((xCoords[P - 1] >= min(x1, x2) && xCoords[P - 1] <= max(x1, x2)) && (yCoords[P - 1] >= min(y1, y2) && yCoords[P - 1] <= max(y1, y2)))))
            {
                ans++;
                continue;
            }
            for (int j = 0; j < P - 1; j++)
            {
                if (((yCoords[j] > m * (xCoords[j] - x1) + y1) ^ (yCoords[j + 1] > m * (xCoords[j + 1] - x1) + y1)) || ((yCoords[j] == m * (xCoords[j] - x1) + y1) && ((xCoords[j] >= min(x1, x2) && xCoords[j] <= max(x1, x2)) && (yCoords[j] >= min(y1, y2) && (yCoords[j] <= max(y1, y2))))) || ((yCoords[j + 1] == m * (xCoords[j + 1] - x1) + y1) && ((xCoords[j + 1] >= min(x1, x2) && xCoords[j + 1] <= max(x1, x2)) && (yCoords[j + 1] >= min(y1, y2) && yCoords[j + 1] <= max(y1, y2)))))
                {
                    ans++;
                    break;
                }
            }
        }
        cout << ans;
    }
    else
    {
        for (int i = 0; i < N; i++)
        {
            for (int i = 0; i < N; i++)
            {
                cin >> P;
                for (int j = 0; j < P; j++)
                {
                    cin >> xCoords[j] >> yCoords[j];
                }
                if (((x1 > xCoords[0] ^ x1 > xCoords[P - 1] && (yCoords[0] >= min(y1, y2) && yCoords[0] <= max(y1, y2) ^ yCoords[P - 1] >= min(y1, y2) && yCoords[P - 1] <= max(y1, y2)))) || (x1 == xCoords[0] && (xCoords[0] >= min(x1, x2) && xCoords[0] <= max(x1, x2)) && (yCoords[0] >= min(y1, y2) && yCoords[0] <= max(y1, y2))) || (x1 == xCoords[P - 1] && ((xCoords[P - 1] >= min(x1, x2) && xCoords[P - 1] <= max(x1, x2)) && (yCoords[P - 1] >= min(y1, y2) && yCoords[P - 1] <= max(y1, y2)))))
                {
                    ans++;
                    continue;
                }
                for (int j = 0; j < P - 1; j++)
                {
                    if (((x1 > xCoords[j] ^ x1 > xCoords[j + 1]) && (yCoords[j] >= min(y1, y2) && yCoords[j] <= max(y1, y2) ^ yCoords[j + 1] >= min(y1, y2) && yCoords[j + 1] <= max(y1, y2))) || (x1 == xCoords[j] && ((xCoords[j] >= min(x1, x2) && xCoords[j] <= max(x1, x2)) && (yCoords[j] >= min(y1, y2) && yCoords[j] <= max(y1, y2)))) || (x1 == xCoords[j + 1] && ((xCoords[j + 1] >= min(x1, x2) && xCoords[j + 1] <= max(x1, x2)) && (yCoords[j + 1] >= min(y1, y2) && yCoords[j + 1] <= max(y1, y2)))))
                    {
                        ans++;
                        break;
                    }
                }
            }
        }
        cout << ans + 1;
    }
}