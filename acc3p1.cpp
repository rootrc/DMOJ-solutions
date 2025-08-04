#include <bits/stdc++.h>

using namespace std;

const int MAX = 1000001;
int N, K;
int arr[MAX];
int freq[MAX];
int freqSize;

int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> N >> K;
	for (int i = 0; i < N; i++)
	{
		cin >> arr[i];
	}
	int l = 0;
	long long ans = 0;
	for (int r = 0; r < N; r++)
	{
		if (freq[arr[r]] == 0)
		{
			freqSize++;
		}
		freq[arr[r]]++;
		while (freqSize >= K)
		{
			ans += N - r;
			freq[arr[l]]--;
			if (freq[arr[l]] == 0)
			{
				freqSize--;
			}
			l++;
		}
	}
	cout << ans << "\n";
}