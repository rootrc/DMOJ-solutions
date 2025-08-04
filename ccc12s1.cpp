#include <bits/stdc++.h>

using namespace std;

int x;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> x;
	if (x < 4) {
	    cout << "0\n";
	}
	else {
	    cout << ((x - 1) * (x - 2) * (x - 3)) / 6 << "\n";
	}
}