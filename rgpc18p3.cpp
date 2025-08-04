#include <bits/stdc++.h>

using namespace std;

const int MAX = 1000005;
int N, T, L;
int a, b, c;
int diff[MAX];
int arr[MAX];
int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> N >> T;
	for (int i = 0; i < T; i++)
	{
		cin >> a >> b >> c;
		diff[a - 1] += c;
		diff[b] -= c;
	}
	arr[0] = diff[0];
	for (int i = 1; i < N; i++)
	{
		arr[i] = arr[i - 1] + diff[i];
	}
	cin >> L;
	int l = 0;
	int r = 0;
	int sum = arr[0];
	int ans = 0;
	while (r < N)
	{
		if (sum <= L)
		{
			ans = max(ans, r - l + 1);
			r++;
			sum += arr[r];
		}
		else
		{
			l++;
			sum -= arr[l];
		}
	}
	cout << ans << "\n";
}