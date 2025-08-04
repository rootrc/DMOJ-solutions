#include <bits/stdc++.h>

using namespace std;

#define MAX 10000

int N;
pair<int, string> arr[MAX];

inline bool custom(pair<int, string> a, pair<int, string> b) {
    if (a.first == b.first) {
        return (a.second > b.second);
    }
    return (a.first < b.first);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    if (N == 0) {
        return 0;
    }
    string str;
    int R, S, D;
    for (int i = 0; i < N; i++) {
        cin >> str >> R >> S >> D;
        arr[i] = {2 * R + 3 * S + D, str};
    }
    sort(arr, arr + N, custom);
    if (N - 2 >= 0) {
        if (arr[N - 1].first == arr[N - 2].first) {
            if (arr[N - 1].second > arr[N - 2].second) {
                swap(arr[N - 1], arr[N - 2]);
            }
        }
        cout << arr[N - 1].second << "\n";
        cout << arr[N - 2].second << "\n";
    } else if (N - 1 >= 0) {
        cout << arr[N - 1].second << "\n";
    }
}