#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    stack<int> s;
    for (int i = 0; i < N; i++) {
        while (!s.empty() && arr[i] >= arr[s.top()]) {
            s.pop();
        }
        if (s.empty()) {
            cout << i << " ";
        } else {
            cout << i - s.top() << " ";
        }
        s.push(i);
    }
}