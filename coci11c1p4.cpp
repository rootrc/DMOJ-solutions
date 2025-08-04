#include <bits/stdc++.h>

using namespace std;

int N;
multiset<int> boys_shorter, boys_taller, girls_shorter, girls_taller;

int main()
{
	cin.tie(0);
	cin.sync_with_stdio(0);
	cin >> N;
	int b, g;
	for (int i = 1; i <= N; i++)
	{
		cin >> b;
		if (b <= 0)
		{
			boys_shorter.insert(-b);
		}
		else
		{
			boys_taller.insert(b);
		}
	}
	for (int i = 1; i <= N; i++)
	{
		cin >> g;
		if (g <= 0)
		{
			girls_shorter.insert(-g);
		}
		else
		{
			girls_taller.insert(g);
		}
	}
	int ans = 0;
	for (auto b: boys_taller)
	{
		if (girls_shorter.upper_bound(b) != girls_shorter.end() && *girls_shorter.upper_bound(b))
		{
			girls_shorter.erase(girls_shorter.upper_bound(b));
			ans++;
		}
	}
	for (auto b: girls_taller)
	{
		if (boys_shorter.upper_bound(b) != boys_shorter.end() && *boys_shorter.upper_bound(b))
		{
			boys_shorter.erase(boys_shorter.upper_bound(b));
			ans++;
		}
	}
	cout << ans << '\n';
}