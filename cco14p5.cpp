#include <bits/extc++.h>

using namespace std;

#define MAX 100001

int N, M;
long long A, B;
long long bit[MAX];
bool people[MAX][6];
pair<int, int> arr[6 * MAX];
pair<long long, long long> options[6 * MAX];

inline void update(int x, int val) {
    for (int i = x; i <= N; i += i & -i) {
        bit[i] += val;
    }
}

inline long long query(int x) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> A >> B;
    int a;
    char b;
    for (int i = 1; i <= M; i++) {
        cin >> a >> b;
        arr[i] = {a, b - 'A'};
    }
    for (int i = 1; i <= N; i++) {
        update(i, 2);
    }
    long long ans = 0;
    for (int i = 1; i <= M; i++) {
        if (arr[i].second < 3) {
            for (int j = arr[i].second + 1; j < 4; j++) {
                ans += A * !people[arr[i].first][j];
            }
        } else {
            for (int j = arr[i].second - 1; j >= 2; j--) {
                ans += A * !people[arr[i].first][j];
            }
        }
        if (arr[i].second == 2 || arr[i].second == 3) {
            update(arr[i].first, -1);
        }
        options[i].first += query(arr[i].first - 1);
        options[i].second += query(N) - query(arr[i].first);
        ans += A * options[i].first + B * (i - 1);
        people[arr[i].first][arr[i].second] = 1;
    }
    sort(options + 1, options + M + 1,
         [](pair<long long, long long> a, pair<long long, long long> b) {
             return a.first - a.second > b.first - b.second;
         });
    for (int i = 1; i <= M; i++) {
        if (A * (options[i].second - options[i].first) + B * (2 * i - 1 - M) < 0) {
            ans += A * (options[i].second - options[i].first) + B * (2 * i - 1 - M);
        } else {
            break;
        }
    }
    cout << ans << "\n";
}