#include <bits/stdc++.h>

using namespace std;

int S, Q;
vector<vector<int>> BIT;
void update(int x, int y, int val)
{
    while(x <= S)
    {
        int originalY = y;
        while(y <= S)
        {
            BIT[x][y] += val;
            y += y & -y;
        }
        y = originalY;
        x += x & -x;
    }
}
int query(int x, int y)
{
    int result = 0;
    while(x > 0)
    {
        int orignialY = y;
        while(y > 0)
        {
            result += BIT[x][y];
            y = y & (y-1);
        }
        x = x & (x-1);
        y = orignialY;
    }
    return result;
}
int queryBox(int x1, int y1, int x2, int y2) {
    x2++;
    y2++;
    return query(x2, y2) - query(x1, y2) - query(x2, y1) + query(x1, y1);
}
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> Q >> S;
    BIT.resize(1025);
    for(int i = 0; i <= 1024; ++i)
    {
        BIT[i].resize(1025);
    }
    int q;
    while (true) {
        cin >> q;
        if (q == 1) {
            int r, c, n;
            cin >> r >> c >> n;
            update(r + 1, c + 1, n);
        } else if (q == 2) {
            int r1, c1, r2, c2;
            cin >> r1 >> c1 >> r2 >> c2;
            cout << queryBox(r1, c1, r2, c2) << "\n";
        } else {
            break;
        }
    }
}