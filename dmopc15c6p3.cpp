#include <bits/stdc++.h>

using namespace std;

const int MAX = 2000000;
int rows, cols;
long long K;
int diff[MAX + 1];
int arr[MAX];
int a, b;

int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> rows >> cols >> K;
	for (int i = 0; i < cols; i++)
	{
		cin >> a >> b;
		diff[a - 1]--;
		diff[b]++;
	}
	long long sum = cols;
	for (int i = 0; i < rows; i++)
	{
		sum += diff[i];
		arr[i] = sum;
	}
	int l = -1;
	int r = -1;
	sum = 0;
	int ans = INT_MAX;
	while (r < rows && l <= r)
	{
		if (sum < K)
		{
			r++;
			sum += arr[r];
		}
		else
		{
			ans = min(ans, r - l);
			l++;
			sum -= arr[l];
		}
	}
	if (ans == INT_MAX)
	{
		cout << -1;
	}
	else
	{
		cout << ans;
	}
}