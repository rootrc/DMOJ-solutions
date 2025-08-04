#include <bits/stdc++.h>

using namespace std;

long long N, Q;
long long diffA[200001];
long long diffB[200001];
long long q, l, r, a, b;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 0; i < Q; i++) {
        cin >> q;
        if (q == 0) {
            cin >> l >> r >> a >> b;
            diffA[l - 1] += a + b * (-l + 1);
            diffA[r] -= a + b * (-l + 1);
            diffB[l - 1] += b;
            diffB[r] -= b;
        } else {
            cin >> l >> r >> a >> b;
            diffA[l - 1] += a + b * (r + 1);
            diffA[r] -= a + b * (r + 1);
            diffB[l - 1] += -b;
            diffB[r] -= -b;
        }
    }
    long long a = 0;
    long long b = 0;
    r = 0;
    l = 0;
    for (int i = 0; i < N; i++) {
        a += diffA[i];
        b += diffB[i];
        cout << a + b * (i + 1);
        cout << "\n";
    }
    
}