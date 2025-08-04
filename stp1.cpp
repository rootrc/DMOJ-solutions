#include <bits/stdc++.h>

using namespace std;

int N, Q;
long long BIT[200001];

void update(int x, int val)
{
    for (int i = x; i <= N; i += i & -i)
    {
        BIT[i] += val;
    }
}
long long query(int x)
{
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i)
    {
        ans += BIT[i];
    }
    return ans;
}
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> Q;
    long long l, r;
    long long i, x;
    for (int i = 1; i <= N; i++) {
        cin >> x;
        update(i, x);
    }
    char q;
    for (int j = 0; j < Q; j++) {
        cin >> q;
        if (q == 'S') {
            cin >> l >> r;
            cout << query(r) - query(l - 1) << "\n";
        } else {
            cin >> i >> x;
            update(i, x - query(i) + query(i - 1));
        }
    }
}