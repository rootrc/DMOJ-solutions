#include <bits/stdc++.h>

using namespace std;

int N;
int arr[100][100];
int arr1[100];
int arr2[100];

int main()
{
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j <= i; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = N - 1; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            arr2[j] = arr[i][j] + max(arr1[j], arr1[j + 1]);
        }
        copy(begin(arr2), end(arr2), begin(arr1));  
    }
    cout << arr1[0] << "\n";
}