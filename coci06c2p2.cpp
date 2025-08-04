#include <bits/stdc++.h>
using namespace std;

string str;
int arr[3];

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    for (int i = 0; i < 3; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + 3);
    cin >> str;
    for (int i = 0; i < 3; i++) {
        cout << arr[str[i] - 'A'] << " ";
    }
}