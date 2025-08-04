#include <bits/stdc++.h>
using namespace std;

string str;
int main() {
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    int l = 0;
    int u = 0;
    int n = 0;
    bool flag = true;
    cin >> str;
    if (str.length() < 8 || str.length() > 12) {
        flag = false;
    }
    if (flag) {
        for (char c: str) {
            if (65 <= c && c <= 90) {
                u++;
            } else if (97 <= c && c <= 122) {
                l++;
            } else if (48 <= c && c <= 57) {
                n++;
            }
        }
        if (l < 3 || u < 2 || n < 1) {
            flag = false;
        }
    }
    if (flag) {
        cout << "Valid\n";
    } else {
        cout << "Invalid\n";
    }

}