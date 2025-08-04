#include <bits/stdc++.h>

using namespace std;

int N;
int S;
int T[100000], F[100000];
int prefixT[100001], prefixF[100001];
int dp[100000];
deque<int> q;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> S;
    for (int i = 0; i < N; i++)
    {
        cin >> T[i];
        cin >> F[i];
    }
    for (int i = N - 1; i >= 0; i--)
    {
        prefixT[i] = prefixT[i + 1] + T[i];
        prefixF[i] = prefixF[i + 1] + F[i];
    }
    q.push_back(N);
    for (int i = N - 1; i >= 0; i--)
    {
        while (q.size() > 1 && dp[q[0]] - dp[q[1]] > prefixF[i] * (prefixT[q[0]] - prefixT[q[1]]))
        {
            q.pop_front();
        }
        dp[i] = (dp[q.front()] + (S + prefixT[i] - prefixT[q.front()]) * prefixF[i]);
        while (q.size() > 1 && (dp[q[q.size() - 2]] - dp[q[q.size() - 1]]) * (prefixT[q[q.size() - 1]] - prefixT[i]) > (dp[q[q.size() - 1]] - dp[i]) * (prefixT[q[q.size() - 2]] - prefixT[q[q.size() - 1]]))
        {
            q.pop_back();
        }
        q.push_back(i);
    }
    cout << dp[0] << "\n";
}