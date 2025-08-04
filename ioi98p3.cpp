#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N, C;
int arr[6];
bool thing2[16][4]{
    {0, 0, 0, 0}, {1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0},
    {0, 0, 0, 1}, {1, 1, 0, 0}, {1, 0, 1, 0}, {1, 0, 0, 1},
    {0, 1, 1, 0}, {0, 1, 0, 1}, {0, 0, 1, 1}, {0, 1, 1, 1},
    {1, 0, 1, 1}, {1, 1, 0, 1}, {1, 1, 1, 0}, {1, 1, 1, 1},
};
bool ans[MAX];
int cnt;
void f(bool a[4]) {
    memset(ans, 1, sizeof(ans));
    if (a[0]) {
        for (int i = 0; i < N; i++) {
            ans[i] ^= 1;
        }
    }
    if (a[1]) {
        for (int i = 0; i < N; i += 2) {
            ans[i] ^= 1;
        }
    }
    if (a[2]) {
        for (int i = 1; i < N; i += 2) {
            ans[i] ^= 1;
        }
    }
    if (a[3]) {
        for (int i = 0; i < N; i += 3) {
            ans[i] ^= 1;
        }
    }
    for (int i = 0; i < 6; i++) {
        if (arr[i] != -1 && ans[i] != arr[i]) {
            return;
        }
    }
    cnt++;
    for (int i = 0; i < N; i++) {
        cout << ans[i];
    }
    cout << "\n";
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> C;
    int a;
    memset(arr, -1, sizeof(arr));
    while (true) {
        cin >> a;
        if (a == -1) {
            break;
        }
        if (arr[(a + 5) % 6] != 0) {
            arr[(a + 5) % 6] = 1;
        } else {
            cout << "IMPOSSIBLE\n";
            return 0;
        }
    }
    while (true) {
        cin >> a;
        if (a == -1) {
            break;
        }
        if (arr[(a + 5) % 6] != 1) {
            arr[(a + 5) % 6] = 0;
        } else {
            cout << "IMPOSSIBLE\n";
            return 0;
        }
    }
    // for (int i = 0; i < 6; i++) {
    //     cout << arr[i] << " ";
    // }
    // cout << "\n";
    for (int i = 0; i < 16; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            sum += thing2[i][j];
        }
        if (C % 2 == sum % 2 && sum <= C) {
            // for (int j = 0; j < 4; j++) {
            //     cout << thing2[i][j];
            // }
            // cout << "\n";
            f(thing2[i]);
        }
    }
    if (cnt == 0) {
        cout << "IMPOSSIBLE\n";
    }
}