#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, X;
int arr[MAX];
int best[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> X;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    deque<pair<int, int>> minQ;
    pair<int, int> lastPainted = {-1, -1};
    int maxHeight = 0;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        while (!minQ.empty() && minQ.back().first > arr[i]) {
            minQ.pop_back();
        }
        minQ.push_back({arr[i], i});
        if (minQ.size() > 1 && minQ.front().second == i - X) {
            minQ.pop_front();
        }
        if (i >= X) {
            int l = i - X + 1;
            best[l] = minQ.front().first;
            maxHeight = max(maxHeight, minQ.front().first);
        }
    }
    minQ.clear();
    int cnt = 0;
    for (int i = 1; i <= N; i++) {
        while (!minQ.empty() && minQ.back().first > arr[i]) {
            minQ.pop_back();
        }
        minQ.push_back({arr[i], i});
        if (!minQ.empty() && minQ.front().second == i - X) {
            minQ.pop_front();
        }
        if (i >= X) {
            int l = i - X + 1;
            if (lastPainted.first == -1) {
                cnt++;
                lastPainted = {l, minQ.front().first};
            } else if (lastPainted.second < minQ.front().first || i == N) {
                cnt++;
                lastPainted = {l, minQ.front().first};
            } else if (lastPainted.first + X - 1 < l) {
                cnt++;
                lastPainted = {l, minQ.front().first};
            } else if (best[l + 1] < minQ.front().first) {
                cnt++;
                lastPainted = {l, minQ.front().first};
            }
        }
    }
    long long ans = 0;
    for (int i = 1; i <= N; i++) { 
        ans += max(arr[i] - maxHeight, 0);
    }
    cout << ans << "\n";
    cout << cnt << "\n";
}