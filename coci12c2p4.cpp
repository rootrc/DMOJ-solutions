#include <bits/stdc++.h>

using namespace std;

const int MAX = 500000;
int N;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    multiset<int> a, b;
    vector<pair<int, int>> vector;
    int temp1, temp2;
    for (int i = 0; i < N; i++) {
        cin >> temp1 >> temp2;
        vector.push_back({temp2, -temp1});
        a.insert(temp1);
    }
    sort(vector.begin(), vector.end());
    long long kSum = 0;
    for (int k = 0; k < N; k++) {
        long long ans = LONG_LONG_MAX;
        if (k) {
            a.erase(a.find(-vector[k - 1].second));
        }
        ans = min(ans, kSum + *a.begin());
        kSum += vector[k].first;
        b.insert(-vector[k].second - vector[k].first);
        ans = min(ans, kSum + *b.begin());
        cout << ans << '\n';
    }
    
}