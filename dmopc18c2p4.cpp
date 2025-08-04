#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N;
long long M;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    int l = 0;
    int r = 0;
    long long sum = 0;
    int length = 1e9;
    while (r < N) {
        if (sum >= M && l < N) {
            length = min(length, r - l);
            sum -= arr[l];
            l++;
        } else if (r < N) {
            sum += arr[r];
            r++;
        }
    }
    while (l < r) {
        if (sum >= M && l < N) {
            length = min(length, r - l);
            sum -= arr[l];
            l++;
        } else {
            break;
        }
    }
    if (length == 1e9) {
        cout << "-1\n";
    } else {
        cout << length << "\n";
    }
}