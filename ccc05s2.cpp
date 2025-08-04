#include <bits/stdc++.h>

using namespace std;

int curx, cury, x, y, maxx, maxy;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
	cin >> maxx >> maxy;
	while (true) {
	    cin >> x >> y;
	    if (!x && !y) {
	        break;
	    }
		curx += x;
		cury += y;
		if (curx > maxx) {
		    curx = maxx;
		} else if(curx < 0) { 
		    curx = 0;
		}
		if (cury > maxy) {
		    cury = maxy;
		} else if (cury < 0) {
		    cury = 0;
		}
		cout << curx << " " << cury << "\n";
	}
}