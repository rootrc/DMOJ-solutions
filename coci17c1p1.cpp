#include <bits/stdc++.h>

using namespace std;

int N;
int cards[12];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 2; i < 10; i++) {
        cards[i] = 4;
    }
    cards[10] = 16;
    cards[11] = 4;
    cin >> N;
    int sum = 0;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        sum += a;
        cards[a]--;
    }
    int cnt = 52 - N;
    for (int i = 21 - sum + 1; i <= 11; i++) {
        cnt -= cards[i];
    }
    if (2 * cnt >= 52 - N) {
        cout << "VUCI\n";
    } else {
        cout << "DOSTA\n";
    }
}