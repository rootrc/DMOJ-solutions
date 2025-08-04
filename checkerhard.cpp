#include <bits/stdc++.h>

using namespace std;

int rows, cols;
int Q;
int r, c, x;
int r1, c1, r2, c2;

vector<vector<int>> BITeven;
vector<vector<int>> BITodd;
void updateEven(int x, int y, int val)
{
    while(x <= rows)
    {
        int originalY = y;
        while(y <= cols)
        {
            BITeven[x][y] += val;
            y += y & -y;
        }
        y = originalY;
        x += x & -x;
    }
}
void updateOdd(int x, int y, int val)
{
    while(x <= rows)
    {
        int originalY = y;
        while(y <= cols)
        {
            BITodd[x][y] += val;
            y += y & -y;
        }
        y = originalY;
        x += x & -x;
    }
}
int queryEven(int x, int y)
{
    int result = 0;
    while(x > 0)
    {
        int orignialY = y;
        while(y > 0)
        {
            result += BITeven[x][y];
            y = y & (y-1);
        }
        x = x & (x-1);
        y = orignialY;
    }
    return result;
}
int queryOdd(int x, int y)
{
    int result = 0;
    while(x > 0)
    {
        int orignialY = y;
        while(y > 0)
        {
            result += BITodd[x][y];
            y = y & (y-1);
        }
        x = x & (x-1);
        y = orignialY;
    }
    return result;
}
int queryBoxEven(int x1, int y1, int x2, int y2) {
    x1--;
    y1--;
    return queryEven(x2, y2) - queryEven(x1, y2) - queryEven(x2, y1) + queryEven(x1, y1);
}
int queryBoxOdd(int x1, int y1, int x2, int y2) {
    x1--;
    y1--;
    return queryOdd(x2, y2) - queryOdd(x1, y2) - queryOdd(x2, y1) + queryOdd(x1, y1);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    BITeven.resize(3001);
    for(int i = 0; i < 3001; ++i)
    {
        BITeven[i].resize(3001);
    }
    BITodd.resize(3001);
    for(int i = 0; i < 3001; ++i)
    {
        BITodd[i].resize(3001);
    }
    cin >> rows >> cols;
    while (true)
    {
        cin >> Q;
        if (Q == 1) {
            cin >> r >> c >> x;
            if (r % 2 ^ c % 2) {
                updateEven(r, c, x - queryBoxEven(r, c, r, c));
            } else {
                updateOdd(r, c, x - queryBoxOdd(r, c, r, c));
            }
        } else if (Q == 2) {
            cin >> r1 >> c1 >> r2 >> c2;
            if (r1 % 2 ^ c1 % 2)
            {
                cout << queryBoxEven(r1, c1, r2, c2) - queryBoxOdd(r1, c1, r2, c2) << "\n";
            } else {
                cout << queryBoxOdd(r1, c1, r2, c2) - queryBoxEven(r1, c1, r2, c2) << "\n";
            }
        } else {
            break;
        }
    }
}