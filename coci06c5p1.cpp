#include <bits/stdc++.h>
using namespace std;

string S;
bool arr[3];

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    arr[0] = true;
    cin >> S;
    for (char c : S) {
        if (c == 'A') {
            swap(arr[0], arr[1]);
        } else if (c == 'B') {
            swap(arr[1], arr[2]);
        } else {
            swap(arr[0], arr[2]);
        }
    }
    cout << (int) (max_element(arr, arr + 3) - arr) + 1 << '\n';

}