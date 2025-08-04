#include <bits/stdc++.h>

using namespace std;

#define MAX 2001

int N;
bool arr[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    string str;
    for (int i = 2; i <= N; i++) {
        cin >> str;
        for (int j = 1; j < i; j++) {
            arr[i][j] = (str[j - 1] == 'R');
            arr[j][i] = (str[j - 1] == 'R');
        }
    }
    for (int i = 1; i <= N; i++) {
        deque<int> dq;
        dq.push_back(i % N + 1);
        for (int j = 1; j <= N + 1; j++) {
            if (j == i || j == i % N + 1) {
                continue;
            }
            if (j == N + 1) {
                j = i;
            }
            if (arr[dq.front()][j]) {
                dq.push_front(j);
            } else if (!arr[dq.back()][j]) {
                dq.push_back(j);
            } else if (arr[dq.front()][dq.back()]) {
                dq.push_front(dq.back());
                dq.push_front(j);
                dq.pop_back();
            } else {
                dq.push_back(dq.front());
                dq.push_back(j);
                dq.pop_front();
            }
            if (j == i) {
                break;
            }
        }
        if (dq.back() == i) {
            reverse(dq.begin(), dq.end());
        }
        cout << N << "\n";
        for (int i : dq) {
            cout << i << " ";
        }
        cout << "\n";
    }
}