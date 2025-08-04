#include <bits/stdc++.h>

using namespace std;

double width;
double height;
double startX;
double startY;
int ans;

int main()
{
    cin >> width >> height >> startX >> startY;
    bool flag = true;
    double slope = startY / (width - startX);
    for (int k = 1; k <= 1000000; k++)
    {
        double y = slope * ((k * width) - startX);
        double x = (k * height) / slope + startX;
        int heightNum = (int) ((y - (height / 2)) / height) + 1;
        int widthNum = (int) ((x - (width / 2)) / width) + 1;
        double a = heightNum * height;
        double b = widthNum * width;
        if ((abs(a - y) < 5) || (abs(b - x) < 5))
        {
            if (abs(a - y) < 5)
            {
                ans = k + (int) (y / height) - 1;
                if (a == y)
                {
                    ans--;
                }
            }
            else
            {
                ans = k + (int) (x / width) - 1;
                if (b == x)
                {
                    ans--;
                }
            }
            cout << ans;
            flag = false;
            break;
        }
    }
    if (flag)
    {
        cout << 0;
    }
}