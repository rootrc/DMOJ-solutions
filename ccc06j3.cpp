#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int arr[26] = {1, 2, 3, 1, 2, 3, 1, 2, 3, 1, 2, 3, 1, 2, 3, 1, 2, 3, 4, 1, 2, 3, 1, 2, 3, 4};
    int buttons[26] = {0, 0, 0, 1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 5, 5, 5, 6, 6, 6, 7, 7, 7, 7};
    while (true) {
        cin >> str;
        if (str == "halt") {
            break;
        }
        int ans = 0;
        for (int i = 0; i < str.size(); i++) {
            ans += arr[str[i] - 'a'];
            if (i) {
                if (buttons[str[i] - 'a'] == buttons[str[i - 1] - 'a']) {
                    ans += 2;
                }
            }
        }
        cout << ans << "\n";
    }
}