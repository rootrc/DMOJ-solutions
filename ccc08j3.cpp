#include <bits/stdc++.h>

using namespace std;

string str;

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
	int row = 0;
	int col = 0;
	int ans = 0;
	getline(cin, str);
	for(int i = 0; i < str.length(); i++) {
		int r = 4;
		int c;
		if (str[i] == ' ') {
		    c = 2;
		} else if (str[i] == '-') {
		    c = 3;
		} else if (str[i] == '.') {
		    c = 4;
		}
		else {
			r = (str[i] - 'A') / 6;
			c = (str[i] - 'A') % 6;
		}
		ans += abs(row - r) + abs(col - c);
		row = r;
		col = c;
	}
	ans += abs(row - 4) + abs(col - 5);
	
	cout << ans << "\n";

	return 0;
}