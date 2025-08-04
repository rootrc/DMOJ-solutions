#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N, M;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < M; i++) {
		int idx = 0;
		int cur = 1 << 30;
		for (int j = 0; j < N; j++) { 
			if (arr[j] < cur) {
				idx = j;
				cur = arr[j];
			} 
		} 
		cout << arr[idx] << "\n";			
		arr[idx]++;
	}
}