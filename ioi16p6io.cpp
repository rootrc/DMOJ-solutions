#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

pair<long long, long long> arr[MAX];
vector<pair<long long, long long>> points;
long long dp[MAX];
int cnt[MAX];

struct Line {
    long long m;
    long long b;
    int cnt;
};

inline long long f1(Line x, Line y, int c) {
    return x.m * c + x.b > y.m * c + y.b;
}

inline long long f2(Line x, Line y, Line z) {
    return (x.b - z.b) * (y.m - x.m) >= (x.b - y.b) * (z.m - x.m);
}

inline int solve(long long cost) {
    deque<Line> dq;
    Line line;
    line.m = -2 * points[0].first;
    line.b = points[0].first * points[0].first - (2 * points[0].first) + cost;
    line.cnt = 0;
    dq.push_back(line);
    for (int i = 0; i < points.size(); i++) {
        long long c = points[i].second;
        while (dq.size() >= 2 && f1(dq[0], dq[1], c)) {
            dq.pop_front();
        }
        dp[i] = dq.front().m * c + dq.front().b + c * c + 2 * c + 1;
        cnt[i] = dq.front().cnt + 1;
        line.m = -2 * points[i + 1].first;
        line.b = dp[i] -max(points[i].second - points[i + 1].first + 1, 0ll) * max(points[i].second - points[i + 1].first + 1, 0ll) + points[i + 1].first * points[i + 1].first - (2 * points[i + 1].first) + cost;
        line.cnt = cnt[i];
        while (dq.size() >= 2 && f2(dq[dq.size() - 1], dq[dq.size() - 2], line)) {
            dq.pop_back();
        }
        dq.push_back(line);
    }
    return cnt[points.size() - 1];
}

bool custom(pair<long, long> a, pair<long, long> b) {
    if (a.second == b.second) {
        return a.first > b.first;
    }
    return a.second < b.second;
}

long long take_photos(int n, int m, int k, int r[], int c[]) {
    for (int i = 0; i < n; i++) {
        if (r[i] > c[i]) {
            arr[i] = {c[i] + 1, r[i] + 1};
        } else {
            arr[i] = {r[i] + 1, c[i] + 1};
        }
    }
    sort(arr, arr + n, custom);
    for (int i = 0; i < n; i++) {
        while (!points.empty() && points.back().first >= arr[i].first && points.back().second <= arr[i].second) {
            points.pop_back();
        }
        points.push_back(arr[i]);
    }
    long long l = 0;
    long long h = 1e12;
    while (l < h) {
        long long m = (l + h) / 2;
        int temp = solve(m);
        if (temp <= k) {
            h = m;
        } else {
            l = m + 1;
        }
    }
    solve(l);
    return dp[points.size() - 1] - k * l;
}

int n, m, k, r[MAX], c[MAX];

int main() {
    cin >> n >> m >> k;
    for (int i = 0; i < n; i++) {
        cin >> r[i] >> c[i];
    }
    cout << take_photos(n, m, k, r, c) << "\n";
}