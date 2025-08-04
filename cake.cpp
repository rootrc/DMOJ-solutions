#include <bits/stdc++.h>

using namespace std;

int rows, cols, K;
int diff[5001][5001];
int arr[5001];
long long prefix[5001][5001];
int Q;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> rows >> cols >> K;
    int x1, y1, x2, y2;
    for (int i = 0; i < K; i++) {
        cin >> x1 >> y1 >> x2 >> y2;
        diff[x1 - 1][y1 - 1]++;
        diff[x1 - 1][y2]--;
        diff[x2][y1 - 1]--;
        diff[x2][y2]++;
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[j] += diff[i][j];
        }
        int temp = 0;
        for (int j = 0; j < cols; j++) {
            temp += arr[j];
            prefix[i + 1][j + 1] = prefix[i + 1][j] + prefix[i][j + 1] - prefix[i][j] + temp;
        }
    }
    cin >> Q;
    for (int i = 0; i < Q; i++) {
        cin >> x1 >> y1 >> x2 >> y2;
        cout << prefix[x2][y2] - prefix[x1 - 1][y2] - prefix[x2][y1 - 1] + prefix[x1 - 1][y1 - 1] << "\n";
    }

}