#include <bits/stdc++.h>

using namespace std;

long long K, T;
int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> K;
	if (K == 0)
	{
		cout << "1\n1\n";
		return 0;
	}
	long long l = 0;
	long long r = 1000001;
	while (l <= r)
	{
		T = (l * l + r * r - l - r) / 2;
		if (T > K)
		{
			r--;
		}
		else if (T < K)
		{
			l++;
		}
		else
		{
			break;
		}
	}
	if (T != K || l + r > 1000001)
	{
		cout << -1;
	}
	else
	{
		int flag = false;
		cout << l + r - 1 << "\n";
		int prefix = 0;
		r--;
		if (l)
		{
			cout << 1;
			l--;
			prefix++;
			flag = true;
		}
		while (l)
		{
			cout << " " << 1;
			prefix++;
			if (prefix % 2)
			{
				l--;
			}
			else
			{
				r--;
			}
		}
		if (r)
		{
			if (flag) {
				cout << " ";
			}
			cout << 0;
			r--;
		}
		while (r)
		{
			cout << " " << 0;
			r--;
		}
	}
	cout << "\n";
}