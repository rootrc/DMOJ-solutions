#include <bits/stdc++.h>

using namespace std;

int N;
string str;
int n;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int x = 0;
    int y = 0;
    for (int i = 0; i < N; i++) {
        cin >> str >> n;
        if (str == "North") {
            y += n;
        } else if (str == "South") {
            y -= n;
        } else if (str == "West") {
            x -= n;
        } else if (str == "East") {
            x += n;
        }
    }
    cout << x << " " << y << "\n";
}