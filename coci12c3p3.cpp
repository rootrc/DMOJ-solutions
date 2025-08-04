#include <bits/stdc++.h>

using namespace std;

int N, K;
string str;
int freq[21];
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> K;
    long long ans = 0;
    queue<int> q;
    for (int i = 0; i < N; i++) {
        cin >> str;
        ans += freq[str.length()];
        q.push(str.length());
        freq[str.length()]++;
        if (q.size() > K) {
            freq[q.front()]--;
            q.pop();
        }
    }
    cout << ans << "\n";
}