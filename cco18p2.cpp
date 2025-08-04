#include <bits/stdc++.h>

using namespace std;

int main()
{
    cout << 100 << "\n";
    for (int x = 1; x < 100; x++)
    {
        int temp = x;
        if (x & 1)
        {
            temp += 3;
        }
        else
        {
            temp++;
        }
        for (int y = x + 1; y <= 100; y++)
        {
            if (y == temp || (x == 1 && y <= 3))
            {
                cout << 1 << " ";
            }
            else
            {
                cout << 100 << " ";
            }
            
        }
        cout << "\n";
    }
}