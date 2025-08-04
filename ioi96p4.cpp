#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N;
int arr[MAX];
int cnt[4];
vector<pair<int, int>> ans;

inline void f(int i) {
    if (arr[i] == 1) {
        return;
    }
    if (arr[i] == 2) {
        for (int j = cnt[1]; j < cnt[1] + cnt[2]; j++) {
            if (arr[j] == 1) {
                swap(arr[i], arr[j]);
                ans.push_back({i, j});
                return;
            }
        }
    } else if (arr[i] == 3) {
        for (int j = cnt[1] + cnt[2]; j < N; j++) {
            if (arr[j] == 1) {
                swap(arr[i], arr[j]);
                ans.push_back({i, j});
                return;
            }
        }
    }
    for (int j = cnt[1]; j < N; j++) {
        if (arr[j] == 1) {
            swap(arr[i], arr[j]);
            ans.push_back({i, j});
            return;
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        cnt[arr[i]]++;
    }
    for (int i = 0; i < cnt[1]; i++) {
        f(i);
    }
    for (int i = cnt[1]; i < cnt[1] + cnt[2]; i++) {
        if (arr[i] == 3) {
            for (int j = cnt[1] + cnt[2]; j < N; j++) {
                if (arr[j] == 2) {
                    swap(arr[i], arr[j]);
                    ans.push_back({i, j});
                    break;
                }
            }
        }
    }
    cout << ans.size() << "\n";
    for (auto &[f, s] : ans) {
        cout << f + 1 << " " << s + 1 << "\n";
    }
}