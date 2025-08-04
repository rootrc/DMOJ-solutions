#include <bits/stdc++.h>

using namespace std;

int N;
long long arr[400000];
int main()
{
    stack<pair<long long, long long>> stack;
    cin >> N;
    long long ans = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        pair<long long, long long> temp = {arr[i], 1};
        while (!stack.empty() && stack.top().first <= arr[i])
        {
            ans += stack.top().second;
            if (stack.top().first == arr[i])
            {
                temp.second += stack.top().second;
            }
            stack.pop();
        }
        if (!stack.empty())
        {
            ans++;
        }
        stack.push(temp);
    }
    cout << ans << "\n";
}