#include <bits/stdc++.h>

using namespace std;

long long X, Y;
bool binary[64];
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> X >> Y;
    string str = "_";
    if (X < Y) {    
        str = "B ";
        swap (X, Y);
    } else {
        str = "A ";
    }
    int temp = log2(Y);
    for (int i = 0; i <= temp; i++)
    {
        if (Y % 2)
        {
            binary[i] = true;
        }
        Y /= 2;
    }
    int cnt = temp;
    for (int i = 0; i <= temp; i++)
    {
        if (binary[i])
        {
            cnt++;
        }
    }
    cout << cnt << "\n";
    for (int i = 0; i < temp; i++)
    {
        if (binary[i])
        {
            cout << str << "C C" << "\n";
        }
        cout << str << str << str << "\n";
    }
    if (binary[temp])
    {
        cout << str << "C C" << "\n";
    }
    cout << "C" << "\n";
}