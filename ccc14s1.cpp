#include <bits/stdc++.h>

using namespace std;

int K, M;
int arr[100];
int r[100];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    
    cin >> K >> M;
    for(int i; i < K; i++){
        arr[i] = i + 1;
    }
    for (int i = 0; i < M; i++) {
        cin >> r[i];
        int counter = 0;
        for (int j = 0; j < K; j++) {
            if (arr[j]) {
                counter++;
                if (counter == r[i]) {
                    arr[j] = 0;
                    counter = 0;
                }
            }
            
        }
    }
    for (int i = 0; i < K; i++) {
        if (arr[i]) {
            cout << arr[i] << "\n";
        }
    }
}