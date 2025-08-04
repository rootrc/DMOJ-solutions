#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N;
pair<int, int> arr[MAX];
int prefix[652][652];

int query(int x1, int y1, int x2, int y2) {
    return prefix[x2][y2] - prefix[x1 - 1][y2] - prefix[x2][y1 - 1] + prefix[x1 - 1][y1 - 1];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
        arr[i].first++;
        arr[i].second++;
        prefix[arr[i].first][arr[i].second]++;
    }
    for (int i = 1; i <= 651; i++) {
        for (int j = 1; j <= 651; j++) {
            prefix[i][j] += prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1];
        }
    }
    for (int i = 0; i < N; i++) {
        int max = N - query(1, 1, arr[i].first - 1, arr[i].second - 1);
        int min = query(arr[i].first + 1, arr[i].second + 1, 651, 651) + 1;
        if (arr[i].first == 651) {
            max -= query(1, arr[i].second, 1, arr[i].second);
        }
        if (arr[i].second == 651) {
            max -= query(arr[i].first, 1, arr[i].first, 1);
        }
        cout << min << " " << max << "\n";
    }
}