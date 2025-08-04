#include <bits/stdc++.h>
using namespace std;

int t1, t2;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t1 >> t2;
    int ans = 1;
    int temp;
    while (t2 >= 0) 
    {
        temp = t1;
        t1 = t2;
        t2 = temp - t2;
        ans++;
    }
   cout << ans;
}