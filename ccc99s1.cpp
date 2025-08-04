#include <bits/stdc++.h>

using namespace std;

string str;
string card;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int cnt = 0;
    int a = 0;
    int b = 0;
    for (int i = 0; i < 52; i++) {
        cin >> str;
        if (str == "ace" || str == "king" || str == "queen" || str == "jack") {
            cnt = 0;
            card = str;
        } else {
            if (card != "") {
                cnt++;
            }
            if (card == "ace" && cnt == 4) {
                card = "";
                cnt = 0;
                if (!(i % 2)) {
                    cout << "Player A scores 4 point(s).\n";
                    a += 4;
                } else {
                    cout << "Player B scores 4 point(s).\n";
                    b += 4;
                }
            } else if (card == "king" && cnt == 3) {
                card = "";
                cnt = 0;
                if (i % 2) {
                    cout << "Player A scores 3 point(s).\n";
                    a += 3;
                } else {
                    cout << "Player B scores 3 point(s).\n";
                    b += 3;
                }
            } else if (card == "queen" && cnt == 2) {
                card = "";
                cnt = 0;
                if (!(i % 2)) {
                    cout << "Player A scores 2 point(s).\n";
                    a += 2;
                } else {
                    cout << "Player B scores 2 point(s).\n";
                    b += 2;
                }
            } else if (card == "jack" && cnt == 1) {
                card = "";
                cnt = 0;
                if (i % 2) {
                    cout << "Player A scores 1 point(s).\n";
                    a++;
                } else {
                    cout << "Player B scores 1 point(s).\n";
                    b++;
                }
            }
        }
    }
    cout << "Player A: " << a << " point(s).\n";
    cout << "Player B: " << b << " point(s).\n";
}