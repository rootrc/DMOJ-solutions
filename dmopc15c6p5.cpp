#include <bits/stdc++.h>

using namespace std;

int N, K;
int arr[3000000];
deque<int> minQ;
deque<int> maxQ;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int l = 0;
    long long ans = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        while (!maxQ.empty() && maxQ.back() < arr[i])
        {
            maxQ.pop_back();
        }
        maxQ.push_back(arr[i]);
        while (!minQ.empty() && minQ.back() > arr[i])
        {
            minQ.pop_back();
        }
        minQ.push_back(arr[i]);
        while (maxQ.front() - minQ.front() > K)
        {
            if (minQ.front() == arr[l])
            {
                minQ.pop_front();
            }
            if (maxQ.front() == arr[l])
            {
                maxQ.pop_front();
            }
            l++;
        }
        ans += i - l + 1;
    }
    cout << ans << "\n";
}