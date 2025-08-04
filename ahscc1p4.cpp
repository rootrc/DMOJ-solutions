#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, Q;
int arr[MAX];
unordered_set<int> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < N; i++) {
        if (arr[i] > arr[(i + 1) % N]) {
            s.insert(i);
        }
    }
    int idx, x;
    for (int i = 0; i < Q; i++) {
        cin >> idx >> x;
        idx--;
        arr[idx] = x;
        s.erase((idx - 1 + N) % N);
        if (arr[(idx - 1 + N) % N] > arr[idx]) {
            s.insert((idx - 1 + N) % N);
        }
        s.erase(idx);
        if (arr[idx] > arr[(idx + 1) % N]) {
            s.insert(idx);
        }
        if (s.size() == 0) {
            cout << "0\n";
        } else if (s.size() == 1) {
            cout << min(*s.begin() + 1, N - 1 - *s.begin()) << "\n";
        } else {
            cout << "-1\n";
        }
    }
}