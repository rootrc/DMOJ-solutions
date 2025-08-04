#include <bits/extc++.h>

using namespace std;

#define MAX 2001

int T, N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int t = 0; t < 10; t++) {
        cin >> T >> N;
        int cnt = 0;
        char c;
        for (int i = 0; i < N; i++) {
            cin >> c;
            if (c == 'B') {
                cnt += T;	
            }
            if (cnt > 0) {
                cnt--;
            }
        }
        cout << cnt << "\n";
    }
}