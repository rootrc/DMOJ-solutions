#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int T, N;
string str;
int arr[26];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> T >> N;
    for (int t = 0; t < T; t++) {
        memset(arr, 0, sizeof(arr));
        cin >> str;
        for (int i = 0; i < N; i++) {
            arr[str[i] - 'a']++;
        }
        int start;
        if (arr[str[0] - 'a'] > 1) {
            start = 1;
        } else {
            start = 0;
        }
        bool flag = true;
        for (int i = 0; i < N; i++) {
            if (arr[str[i] - 'a'] > 1) {
                if (i % 2 == start) {
                    flag = false;
                    continue;
                }
            } else {
                if (i % 2 != start) {
                    flag = false;
                    continue;
                }
            }
        }
        if (flag) {
            cout << "T\n";
        } else {
            cout << "F\n";
        }
    }
}