#include <bits/stdc++.h>
using namespace std;

string str;

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    cin >> str;
    str = "~" + str + "!";
    int ans = 0;
    for (int i = 0; i < str.length(); i++) {
        int length = 1;
        while (true) {
            if (str[i + length] == str[i - length]) {
                ans = max(ans, 2 * length + 1);
                length++;
            } else {
                break;
            }
        }
        length = 1;
        while (true) {
            if (str[i - length + 1] == str[i + length]) {
                ans = max(ans, 2 * length);
                length ++;
            } else {
                break;
            }
        }
    }
    cout << ans << "\n";
}