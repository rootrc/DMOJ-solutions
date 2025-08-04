#include <bits/stdc++.h>

using namespace std;

int N;

bool isPrime(int N) {
	for (int i = 2; i < sqrt(N); i++) {
		if (N % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
	cin >> N;
	if (N != 1) {
		while (!isPrime(N)) {
			N++;
		}
		cout << N;
	} else {
		cout << 2;
	}
}