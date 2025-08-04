#include <bits/stdc++.h>

using namespace std;

int N, K;
long long prefix[100005];
long long dp[2][100005];
int fa[210][100005];

bool f1(int i, int j, int c, int k)
{
	return dp[c % 2][j] - dp[c % 2][i] >=
		   (prefix[N] - prefix[k]) * (prefix[j] - prefix[i]);
}

bool f2(int i, int j, int k, int c)
{
	return (dp[c % 2][j] - dp[c % 2][i]) * (prefix[k] - prefix[j]) <=
		   (dp[c % 2][k] - dp[c % 2][j]) * (prefix[j] - prefix[i]);
}


int main()
{
	cin.tie(0);
	cin.sync_with_stdio(0);
	cin >> N >> K;
	if (N == 1)
	{
		cout << "0\n";
		return 0;
	}
	for (int i = 1; i <= N; i++)
	{
		cin >> prefix[i];
		prefix[i] += prefix[i - 1];
	}
	deque<long long> dq;
	for (int k = 1; k <= K + 1; k++)
	{
		dq.push_back(0);
		for (int i = 1; i <= N; i++)
		{
			while (dq.size() >= 2 && f1(dq[0], dq[1], k - 1, i))
			{
				dq.pop_front();
			}
			int j = dq.front();
			fa[k][i] = j;
			dp[k % 2][i] = dp[(k % 2) ^ 1][j] + (prefix[N] - prefix[i]) * (prefix[i] - prefix[j]);
			while (dq.size() >= 2 && f2(dq[dq.size() - 2], dq[dq.size() - 1], i, k - 1))
			{
				dq.pop_back();
			}
			dq.push_back(i);
		}
		memset(dp[(k % 2) ^ 1], 0, sizeof(dp[(k % 2) ^ 1]));
		dq.clear();
	}
	cout << dp[(K % 2) ^ 1][N] << "\n";
	int i = N;
	int j = K + 1;
	while (j > 1 && i > 0)
	{
		cout << fa[j][i] << " ";
		i = fa[j][i];
		j--;
	}
	cout << "\n";
}