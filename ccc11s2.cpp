#include <bits/stdc++.h>

using namespace std;

int N;
string str;
int arr1[10000];
int arr2[10000];
int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> str;
        arr1[i] = str[0]; 
    }
    for (int i = 0; i < N; i++) {
        cin >> str;
        arr2[i] = str[0]; 
    }
    int ans = 0;
    for (int i = 0; i < N; i++) {
        if (arr1[i] == arr2[i]) {
            ans++;
        }
    }
    cout << ans;
}