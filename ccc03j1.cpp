#include <bits/stdc++.h>

using namespace std;

int t,s,h;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> t >> s >> h;
	for(int i = 0; i < t; i++)
	{
		cout << "*" << setw(s + 1) << "*" << setw(s + 1) << "*" << "\n";
	}
	for (int i = 0; i < 2 * s + 3; i++) {
	    cout << "*";
	}
	cout << "\n";
	for (int i = 0; i < h; i++) {
        cout << setw(s + 2) << "*" << endl;
	}
}