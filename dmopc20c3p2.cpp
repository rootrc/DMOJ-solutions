#include <bits/stdc++.h>

using namespace std;

const int MAX = 2000000;
int N, M, K;
int arr[20][MAX];
int *p[20][MAX];
bool custom(int *a, int *b)
{
	return *a < *b;
}
int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> M >> N >> K;
	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N; j++)
		{
			cin >> arr[j][i];
			p[j][i] = &arr[j][i];
		}
	}
	int cnt = 0;
	for (int i = 0; i < N - 1; i++)
	{
		sort(p[i], p[i] + M, custom);
		int l = 0;
		int r = 0;
		while (r < M)
		{
			if (*p[i][r] - *p[i][l] < K)
			{
				r++;
			}
			else if (*p[i][r] - *p[i][l] == K)
			{
				if (*p[i][r] - *p[i][l] == arr[i + 1][p[i][r] - arr[i]] - arr[i + 1][p[i][l] - arr[i]])
				{
					cnt++;
				}
				l++;
			}
			else
			{
				l++;
			}
		}
	}
	cout << cnt << "\n";
}