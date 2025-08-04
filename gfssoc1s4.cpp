#include <bits/stdc++.h>

using namespace std;

const int MAX = 251;
int N, Q;
long long bit[MAX][MAX][MAX];

void update(int x, int y, int z, int val) {
    int y1 = y, z1 = z;
    while (x <= N) {
        y = y1;
        while (y <= N) {
            z = z1;
            while (z <= N) {
                bit[x][y][z] += val;
                z += (z & -z);
            }
            y += (y & -y);
        }
        x += (x & -x);
    }
}
long long query(int x, int y, int z) {
    long long sum = 0;
    int y1 = y, z1 = z;
    while (x > 0) {
        y = y1;
        while (y > 0) {
            z = z1;
            while (z > 0) {
                sum += bit[x][y][z];
                z -= (z & -z);
            }
            y -= (y & -y);
        }
        x -= (x & -x);
    }

    return sum;
}
long long queryBox(int x1, int y1, int z1, int x2, int y2, int z2) {
    x1--, y1--, z1--;
    return query(x2, y2, z2) - query(x1, y2, z2) - query(x2, y1, z2) - query(x2, y2, z1) + query(x1, y1, z2) + query(x1, y2, z1) + query(x2, y1, z1) - query(x1, y1, z1);
}
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    char q;
    int x, y, z, l;
    int x1, y1, z1, x2, y2, z2;
    long long ans = 0;
    for (int i = 0; i < Q; i++) {
        cin >> q;
        if (q == 'C') {
            cin >> x >> y >> z >> l;
            update(x, y, z, l - queryBox(x, y, z, x, y, z));
        } else {
            cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
            ans += queryBox(x1, y1, z1, x2, y2, z2);
        }
    }
    cout << ans << "\n";
}