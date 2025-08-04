#include <bits/stdc++.h>

using namespace std;

string str;
int wood[8];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int t = 0; t < 10; t++) {
        memset(wood, 0, sizeof(wood));
        while (true) {
            getline(cin, str);
            if (str == "red") {
                wood[7]++;
            } else if (str == "brown") {
                wood[1]++;
            } else if (str == "violet") {
                wood[2]++;
            } else if (str == "blue") {
                wood[3]++;
            } else if (str == "orange") {
                wood[4]++;
            } else if (str == "pink") {
                wood[5]++;
            } else if (str == "yellow") {
                wood[6]++;
            } else if (str == "green") {
                wood[0]++;
            } else {
                int time = 0;
                for (int i = 0; i < 7; i++) {
                    time += 13 * ceil(wood[i] / 7.0);
                }
                time += 16 * wood[7];
                cout << time << "\n";
                break;
            }
        }
    }
}