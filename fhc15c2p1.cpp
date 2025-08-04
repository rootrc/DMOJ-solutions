#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int T, N;
int arr[MAX];

bool f(int a) {
    int l = arr[a];
    int r = arr[a];
    int lp = 0;
    int rp = N - 1;
    if (a == 0) {
        lp = 1;
    } else {
        rp = N - 2;
    }
    bool flag = true;
    for (int i = 1; i < N; i++) {
        if (arr[lp] == l - 1) {
            l--;
            lp++;
        } else if (arr[lp] == r + 1) {
            r++;
            lp++;
        } else if (arr[rp] == l - 1) {
            l--;
            rp--;
        } else if (arr[rp] == r + 1) {
            r++;
            rp--;
        } else {
            return false;
        }
    }
    return true;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 1; t <= T; t++) {
        cin >> N;
        for (int i = 0; i < N; i++) {
            cin >> arr[i];
        }
        cout << "Case #" << t << ": ";
        if (f(0) || f(N - 1)) {
            cout << "yes\n";
        } else {
            cout << "no\n";
        }
    }  
}