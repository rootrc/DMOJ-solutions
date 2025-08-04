#include <bits/stdc++.h>

using namespace std;

#define MAX 1000

string arr[10][9];
bool visited[10][9];

int dfs(pair<int, int> v) {
    auto &[r, c] = v;
    if (isdigit(arr[r][c][0])) {
        return stoi(arr[r][c]);
    }
    if (visited[r][c] || arr[r][c] == "*") {
        return -1;
    }
    visited[r][c] = true;
    int sum = 0;
    for (int i = 0; i + 1 < arr[r][c].size(); i += 3) {
        int value = dfs({arr[r][c][i] - 'A', arr[r][c][i + 1] - '0' - 1});
        if (value == -1) {
            arr[r][c] = '*';
            return -1;
        } else {
            sum += value;
        }
    }
    arr[r][c] = to_string(sum);
    return sum;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 9; j++) {
            memset(visited, 0, 90);
            dfs({i, j});
        }
    }
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 9; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}