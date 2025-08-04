#include <bits/stdc++.h>

using namespace std;

int N;
int arr[1000][1000];
bool visited[1000];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < N; i++) {
        if (visited[i]) {
            continue;
        }
        vector<int> ans;
        queue<int> q;
        ans.push_back(i);
        q.push(i);
        visited[i] = true;
        while (!q.empty()) {
            int nextV = q.front();
            q.pop();
            for (int j = 0; j < N; j++) {
                if (arr[nextV][j] && !visited[j]) {
                    visited[j] = true;
                    q.push(j);
                    ans.push_back(j);
                }
            }
        }
        sort(ans.begin(), ans.end());
        for (int j : ans) {
            cout << j + 1 << " ";
        }
        cout << "\n";
    }
}