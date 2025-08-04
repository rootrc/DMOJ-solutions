#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N;
int arr[MAX];
bool visited[MAX];
vector<int> cycle[MAX];
int start;
int cnt;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    for (int i = 1; i <= N; i++) {
        if (visited[i]) {
            continue;
        }
        visited[i] = true;
        if (arr[i] != i) {
            int v = i;
            while (true) {
                cycle[cnt].push_back(v);
                start++;
                if (visited[arr[v]]) {
                    break;
                }
                v = arr[v];
                visited[v] = true;
            }
            cnt++;
        }
    }
    if (cnt == 1) {
        cout << "1\n";
    } else if (cnt == 0) {
        cout << "0\n";
        return 0;
    } else {
        cout << "2\n";
    }
    cout << start << " ";
    for (int i = 0; i < cnt; i++) {
        for (int v : cycle[i]) {
            cout << v << " ";
        }
    }
    cout << "\n";
    if (cnt != 1) {
        cout << cnt << " ";
        for (int i = cnt - 1; i >= 0; i--) {
            cout << cycle[i][0] << " ";
        }
        cout << "\n";
    }
}