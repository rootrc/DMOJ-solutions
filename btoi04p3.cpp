#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    priority_queue<int> pq;
    long long ans = 0;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        pq.push(a - i);
        pq.push(a - i);
        ans += pq.top() - a + i;
        pq.pop();
        arr[i] = pq.top();
    }
    for (int i = N - 2; i >= 0; i--) {
        arr[i] = min(arr[i], arr[i + 1]);
    }
    cout << ans << "\n";
    for (int i = 0; i < N; i++) {
        cout << arr[i] + i << "\n";
    }
}