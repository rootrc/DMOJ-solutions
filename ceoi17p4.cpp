#include <bits/stdc++.h>

using namespace std;

int N;
long long h[200000];
long long prefix[200000];
long long dp[200000];
vector<long long> M;
vector<long long> B;
int pointer = 0;


struct lichaotree {
    pair<long long, long long> c[100005];
    int st[1000005 << 2], tot;
    void add(long long a, long long b) {
        c[0] = {0x3f3f3f3f3f3f3f3f, 0x3f3f3f3f};
        c[++tot] = {a, b};
    }
    long long calc(int idx, int pos) {
        return c[idx].first + c[idx].second * pos;
    }
    void update(int rt, int l, int r, int x, int y, int u) {
        if(l == r) return;
        int mid = l + r >> 1;
        if(y < l || x > r) return;
        if(x <= l || y >= r) {
            int v = st[rt];
            if(c[u].second > c[v].second) swap(u, v);
            long long resu = calc(u, mid), resv = calc(v, mid);
            if(c[u].second == c[v].second) st[rt] = resu > resv ? v : u;
            else if(resu > resv) {
                st[rt] = v;
                update(rt << 1 | 1, mid + 1, r, x, y, u);
            } else {
                st[rt] = u;
                update(rt << 1, l, mid, x, y, v);
            }
            return;
        }
        update(rt << 1, l, mid, x, y, u);
        update(rt << 1 | 1, mid + 1, r, x, y, u);
    }
    void update(long long a, long long b) {
        add(a, b);
        update(1, 0, 1000000, 0, 1000000, tot);
    }
    long long query(int rt, int l, int r, int x) {
        if(l > x || r < x) return 0x3f3f3f3f3f3f3f3f;
        if(l == r) return calc(st[rt], x);
        int mid = l + r >> 1;
        return min(calc(st[rt], x), min(query(rt << 1, l, mid, x), query(rt << 1 | 1, mid + 1, r, x)));
    }
} st;

int main()
{
	cin >> N;
	for (int i = 1; i <= N; i++)
	{
		cin >> h[i];
	}
	for (int i = 1; i <= N; i++)
	{
		cin >> prefix[i];
		prefix[i] += prefix[i - 1];
	}
	st.update(dp[1] - prefix[1] + h[1] * h[1], -2 * h[1]);
	for (int i = 2; i <= N; i++)
	{
		dp[i] = st.query(1, 0, 1000000, h[i]) + prefix[i - 1] + h[i] * h[i];
		st.update(dp[i] - prefix[i] + h[i] * h[i], -2 * h[i]);
	}
	cout << dp[N] << "\n";
}