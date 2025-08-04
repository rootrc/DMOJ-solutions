#include <bits/stdc++.h>

using namespace std;

int N;
int arr[200000];
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    if (N == 1) {
        cout << "1 1\n";
        return 0;
    }
    if (N == 3 && arr[1] == 1) {
        if (arr[0] == 3) {
            cout << "1 1\n";
        } else {
            cout << "3 3\n";
        }
        return 0;
    }
    if (arr[0] != 1 && arr[N - 1] != 1) {
        cout << 1 << " " << N << "\n";
    } else if (arr[0] == 1) {
        cout << 2 << " " << N << "\n";
    } else if (arr[N - 1] == 1) {
        cout << 1 << " " << N - 1 << "\n";
    }
}