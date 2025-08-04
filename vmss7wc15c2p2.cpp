#include <bits/stdc++.h>

using namespace std;

int N;
string str;

int main() {
    cin >> N >> str;
    int length = -1;
    int idx;
    for (int i = 0; i < N; i++) {
        for (int j = 0; i - j >= 0 && i + j < N; j++) {
            if (str[i - j] != str[i + j]) {
                break;
            } else if (2 * j + 1 > length) {
                length = 2 * j + 1;
                idx = i - j;
            }
        }
        for (int j = 0; i - j - 1 >= 0 && i + j < N; j++) {
            if (str[i - j - 1] != str[i + j]) {
                break;
            } else if (2 * j + 2 > length) {
                length = 2 * j + 2;
                idx = i - j - 1;
            }
        }
    }
    cout << str.substr(idx, length) << "\n";
    cout << length << "\n";
}