#include <bits/stdc++.h>
using namespace std;

int H, M;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> H >> M;
    int t = 1;
    while(t <= M) {
		int a = (-6) * t * t * t * t + H * t * t * t + 2 * t * t + t;
		if(a <= 0) {
			cout << "The balloon first touches ground at hour:" << "\n" << t << "\n";
			return 0;
		}
		t++;
	}
	cout << "The balloon does not touch ground in the given time." << "\n";
}