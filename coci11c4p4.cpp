#include <bits/stdc++.h>

using namespace std;

int N, n;
int coefficients[300000];
int arr[300000];
int res[300000];
int main()
{
	cin.tie(0);
	cin.sync_with_stdio(0);
	cin >> N;
	cin >> n;
	for (int i = 1; i < N; i++)
	{
		int pre = n;
		cin >> n;
		if (pre >= n)
		{
			coefficients[i - 1]++;
			coefficients[i]--;
		}
		else
		{
			coefficients[i - 1]--;
			coefficients[i]++;
		}
	}
	for (int i = 0; i < N; i++)
	{
		cin >> arr[i];
	}
	sort(arr, arr + N);
	int l = 0;
	int r = N - 1;
	long long ans = 0;
	for (int i = 0; i < N; i++)
	{
		if (coefficients[i] == 2)
		{
			res[i] = arr[r];
			ans += 2 * arr[r];
			r--;
		}
		else if (coefficients[i] == -2)
		{
			res[i] = arr[l];
			ans -= 2 * arr[l];
			l++;
		}
	}
	if (coefficients[0] == 1)
	{
		res[0] = arr[r];
		ans += arr[r];
		r--;
	}
	else
	{
		res[0] = arr[l];
		ans -= arr[l];
		l++;
	}
	if (coefficients[N - 1] == 1)
	{
		res[N - 1] = arr[r];
		ans += arr[r];
		r--;
	}
	else
	{
		res[N - 1] = arr[l];
		ans -= arr[l];
		l++;
	}
	int pointer;
	int value;
	bool flag = false;
	for (int i = 0; i < N; i++)
	{
		if (!flag && res[i] == 0)
		{
			pointer = i;
			value = res[i - 1];
			flag = true;
		}
		else if (flag && res[i])
		{
			if (value > res[i])
			{
				for (int j = pointer; j < i; j++)
				{
					res[j] = arr[r];
					r--;
				}
			}
			else
			{
				for (int j = pointer; j < i; j++)
				{
					res[j] = arr[l];
					l++;
				}
			}
			flag = false;
		}
	}
	cout << ans << "\n";
	for (int i = 0; i < N; i++)
	{
		cout << res[i] << " ";
	}
	cout << "\n";
}