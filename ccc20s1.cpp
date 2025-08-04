#include <bits/stdc++.h>
using namespace std;

int N;
pair<int, int> arr[100000];
int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
	cin >> N;
	for (int i = 0; i < N; i++) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr, arr + N);
	double ans = 0;
	for (int i = 1; i < N; i++) {
		ans = max(ans, abs((double) (arr[i].second - arr[i - 1].second) / (arr[i].first - arr[i - 1].first)));
	}
	cout << ans << "\n";
}