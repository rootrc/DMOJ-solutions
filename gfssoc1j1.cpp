#include <bits/stdc++.h>
using namespace std;

int N, M, H;
int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    cin >> N >> M;
    int ans = 0;
    for (int i = 0; i < M; i++) {
        cin >> H;  
        if (H >= N) {
            ans++;
        }
    }
    cout << ans << "\n";
}