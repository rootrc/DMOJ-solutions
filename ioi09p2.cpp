#include <bits/stdc++.h>

using namespace std;

#define MAX 500000

int N;
long long W;
pair<long long, long long> arr[MAX];
int sorted[MAX];

bool custom(int& a, int& b) {
    return (double)arr[a].first / arr[a].second <
           (double)arr[b].first / arr[b].second;
}

bool Compare(int& a, int& b) { return arr[a].second < arr[b].second; }

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> W;
    priority_queue<int, vector<int>, decltype(&Compare)> pq(Compare);
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
        sorted[i] = i;
    }
    sort(sorted, sorted + N, custom);
    int H = -1;
    int ansIdx = -1;
    double cost = -1;
    long long K = 0;
    for (int i = 0; i < N; i++) {
        pq.push(sorted[i]);
        K += arr[sorted[i]].second;
        if ((double)K * arr[sorted[i]].first / arr[sorted[i]].second > W) {
            K -= arr[pq.top()].second;
            pq.pop();
        }
        if (H < (int) pq.size()) {
            H = pq.size();
            cost = (double)K * arr[sorted[i]].first / arr[sorted[i]].second;
            ansIdx = i;
        }
        if (H == (int) pq.size()) {
            if (cost >
                    (double)K * arr[sorted[i]].first / arr[sorted[i]].second &&
                (double)K * arr[sorted[i]].first / arr[sorted[i]].second <= W) {
                cost = (double)K * arr[sorted[i]].first / arr[sorted[i]].second;
                ansIdx = i;
            }
        }
    }
    cout << H << "\n";
    pq = priority_queue<int, vector<int>, decltype(&Compare)>(Compare);
    K = 0;
    for (int i = 0; i < N; i++) {
        pq.push(sorted[i]);
        K += arr[sorted[i]].second;
        if ((double)K * arr[sorted[i]].first / arr[sorted[i]].second > W) {
            K -= arr[pq.top()].second;
            pq.pop();
        }
        if (i == ansIdx) {
            for (int j = 0; j < H; j++) {
                cout << pq.top() + 1 << "\n";
                pq.pop();
            }
            return 0;
        }
    }
}