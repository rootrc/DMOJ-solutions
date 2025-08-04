#include <bits/stdc++.h>

using namespace std;

int counter, days;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
	cin >> counter >> days;
	counter--;
	cout << "Sun Mon Tue Wed Thr Fri Sat\n";
	for (int i = 0; i < counter; i++) {
		cout << "    ";
	}
	for (int i = 1; i <= days; i++) {
		printf("%3d", i);
		if (counter == 6) {
			printf("\n");
			counter = 0;
		} else if (i != days) {
			printf(" ");
			counter++;
		} else {
			printf("\n");
		}
	}
}