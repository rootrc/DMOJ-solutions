#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int R, N;
bitset<MAX> s;
struct Rect{
    int x, y, w, l;
} arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> R >> N;
    for (int i = 0; i < R; i++) {
        cin >> arr[i].x >> arr[i].y >> arr[i].w >> arr[i].l;
    }
    int x, y;
    for (int i = 0; i < N; i++) {
        cin >> x >> y;
        for (int j = 0; j < R; j++) {
            if (arr[j].x <= x && x <= arr[j].x + arr[j].w - 1 && arr[j].y <= y && y <= arr[j].y + arr[j].l - 1) {
                s[j] = true;
            }
        }
    }
    int cnt = 0;
    for (int i = 0; i < R; i++) {
        if (s[i]) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}