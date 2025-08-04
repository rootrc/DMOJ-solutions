#include <bits/stdc++.h>

using namespace std;

int hour, minute;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    char colon;
    cin >> hour >> colon >> minute;
    int dist = 0;
    while (dist < 240) {
        if ((hour >= 7 && hour < 10) || (hour >= 15 && hour < 19)) {
            dist++;
        } else {
            dist += 2;
        }
        minute++;
        if (minute == 60) {
            hour++;
            minute = 0;
        }
        if (hour == 24) {
            hour = 0;
        }
    }
    printf("%02d:%02d\n", hour, minute);
}