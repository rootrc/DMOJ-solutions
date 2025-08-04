#include <bits/stdc++.h>

using namespace std;

#define MAX 8

int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i < 8; i++) {
        cin >> arr[i];
    }
    int cnt = 0;
    for (int i = 0; i < 8; i++) {
        if (arr[i] == i + 1) {
            cnt++;  
        }
    }
    if (cnt == 8) {
        cout << "ascending\n";
        return 0;
    }
    cnt = 0;
    for (int i = 0; i < 8; i++) {
        if (arr[i] == 8 - i) {
            cnt++;  
        }
    }
    if (cnt == 8) {
        cout << "descending\n";
        return 0;
    }
    cout << "mixed\n";
}