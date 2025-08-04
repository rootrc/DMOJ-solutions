#include <bits/stdc++.h>

using namespace std;

int N, a, b;
int main() {
    cin.sync_with_stdio(0);
	cin.tie(0);
	cin >> N;
	int sumA = 100;
	int sumB = 100;
	for (int i = 0; i < N; i++) {
	    cin >> a >> b;
	    if (a < b) {
	        sumA -= b;
	    } else if (a > b) {
	        sumB -= a;
	    }
	}
	cout << sumA << "\n" << sumB;
}