#include <bits/stdc++.h>

using namespace std;

string str;
int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> str;
	for (char i: str) {
		if (i != 'I' && i != 'O' && i != 'S' && i != 'H' && i != 'Z' && i != 'X' && i != 'N') {
			cout << "NO";
			return 0;
		}
	}
	cout << "YES";
}