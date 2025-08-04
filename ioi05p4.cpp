#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
int a[MAX];
int b[MAX];

int f() {
    int len = 0;
    int c = 0;
    for (int j = 0; j < N; j++) {
        if (b[j] == 0) {
            c++;
        } else {
            c = 0;
        }
        len = max(len, c);
    }
    int len2 = 0;
    for (int j = 0; j < N; j++) {
        if (b[j]) {
            break;
        }
        len2++;
    }
    for (int j = N - 1; j >= 0; j--) {
        if (b[j]) {
            break;
        }
        len2++;
    }
    return (N - max(len, len2)) / 2;
}
int main() {
    cin >> N;
    int p;
    for (int i = 0; i < N; i++) {
        cin >> p;
        a[p - 1] = i;
    }
    for (int i = 0; i < N; i++) {
        b[(a[i] - i + N) % N]++;
    }
    int ans1 = f();
    memset(b, 0, sizeof(b));
    for (int i = 0; i < N; i++) {
        b[(a[N - 1 - i] - i + N) % N]++;
    }
    int ans2 = f();
    cout << min(ans1, ans2);
}