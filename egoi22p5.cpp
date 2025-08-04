#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, S;
int arr[MAX];
int arr2[MAX];

void merge(int a, int b) {
    int idx = 0;
    int temp = b;
    // for (int i = 0; i < N; i++) {
    //     cout << arr[i] << " ";
    // }
    // cout << "\n";
    while (idx < N) {
        if (arr[a] > arr[b] && a < temp) {
            arr2[idx] = arr[a];
            a++;
        } else {
            arr2[idx] = arr[b];
            b++;
        }
        idx++;
    }    
    // for (int i = 0; i < N; i++) {
    //     cout << arr2[i] << " ";
    // }
    // cout << "\n\n";
    swap(arr, arr2);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> S;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N, greater<int>());
    int m, c;
    for (int i = 0; i < S; i++) {
        cin >> m >> c;
        for (int j = 0; j < c; j++) {
            arr[j] -= m;
        }
        merge(0, c);
    }
    for (int i = 0; i < N; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}