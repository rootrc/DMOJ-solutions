#include <bits/stdc++.h>

using namespace std;

#define MAX 1000

int H, K;
int arr[MAX];

int f(int n) {
    int ans = H;
    for (int i = 0; i < H && arr[i] <= arr[0] + n; i++) {
        int cnt = 1;
        int curEnd = arr[i];
        for (int j = i + 1; j < H && arr[i] > arr[j] + n - 1e6; j++) {
            if (arr[j] > curEnd) {
                cnt++;
                curEnd = arr[j] + n;
            }
        }
        ans = min(ans, cnt);
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> H;
    for (int i = 0; i < H; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + H);
    cin >> K;
    int l = 0;
    int r = 1e6;
    while (r > l) {
        int m = (l + r) / 2;
        if (f(2 * m) <= K) {
            r = m;
        } else {
            l = m + 1;
        }
    }
    cout << r << "\n";
}