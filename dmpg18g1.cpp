#include <bits/stdc++.h>

using namespace std;

int N, K;
vector<pair<int, int>> v;

bool custom(pair<int, int> a, pair<int, int> b)
{
    if (a.first == b.first)
    {
        return a.second;
    }
    else
    {
        return a.first < b.first;
    }
}
int main()
{
    stack<pair<int, int>> stack;
    queue<pair<int, int>> queue;
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int n;
    for (int i = 0; i < K; i++)
    {
        cin >> n;
        v.push_back({n, 0});
    }
    for (int i = 1; i <= K + 1; i++)
    {
        cin >> n;
        v.push_back({n, i});
    }
    sort(v.begin(), v.end(), custom);
    for (int i = 0; i <= 2 * K; i++)
    {
        queue.push(v[i]);
    }
    pair<int, int> pair;
    while (!queue.empty())
    {
        pair = queue.front();
        queue.pop();
        if (pair.second == 0) {
            if (!stack.empty()) {
                stack.pop();
            } else{
                queue.push(pair);
            }
        } else {
            stack.push(pair);
        }
    }
    cout << stack.top().second << "\n";
}