#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

int N;
pair<long long, long long> arr[MAX];

void print(__int128 x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) print(x / 10);
    putchar(x % 10 + '0');
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    __int128 ans = 0;
    for (int i = 0; i < N; i++) {
        ans += arr[i].first * arr[(i + 1) % N].second -
               arr[(i + 1) % N].first * arr[i].second;
    }
    if (ans < 0) {
        ans *= -1;
    }
    ans *= 2;
    for (int i = 0; i < N; i++) {
        if (arr[i].second == arr[(i + 1) % N].second) {
            ans -= abs(arr[i].first - arr[(i + 1) % N].first);
        }
        if (arr[i].first == arr[(i + 1) % N].first) {
            ans -= abs(arr[i].second - arr[(i + 1) % N].second);
        }
    }
    print(ans/2);
    if (ans & 1) {
        printf(".5");
    }
}