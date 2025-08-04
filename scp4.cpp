#include <bits/extc++.h>

using namespace std;

#define MAX 2001

long long bit[MAX][MAX];
long long bit2[MAX][2 * MAX];

inline void update(int x, int y, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        for (int j = y; j < MAX; j += j & -j) {
            bit[i][j] += val;
        }
    }
}

inline void update2(int x, int y, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        for (int j = y; j < 2 * MAX; j += j & -j) {
            bit2[i][j] += val;
        }
    }
}

inline long long query(int x, int y) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        for (int j = y; j > 0; j -= j & -j) {
            ans += bit[i][j];
        }
    }
    return ans;
}

inline long long query2(int x, int y) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        for (int j = y; j > 0; j -= j & -j) {
            ans += bit2[i][j];
        }
    }
    return ans;
}

inline long long query(int r1, int c1, int r2, int c2) {
    return query(r2, c2) - query(r1 - 1, c2) - query(r2, c1 - 1) +
           query(r1 - 1, c1 - 1);
}
inline long long query2(int r1, int c1, int r2, int c2) {
    return query2(r2, c2) - query2(r1 - 1, c2) - query2(r2, c1 - 1) +
           query2(r1 - 1, c1 - 1);
}

int N, M, Q;
int arr[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> Q;
    for (int r = 1; r <= N; r++) {
        for (int c = 1; c <= M; c++) {
            cin >> arr[r][M - c + 1];
            update(r, M - c + 1, arr[r][M - c + 1]);
            update2(M - c + 1, M - c + r, arr[r][M - c + 1]);
        }
    }
    int q, r, c, x;
    for (int i = 0; i < Q; i++) {
        cin >> q >> r >> c >> x;
        if (q == 1) {
            update2(M - c + 1, M - c + r, x - arr[r][M - c + 1]);
            update(r, M - c + 1, x - arr[r][M - c + 1]);
            arr[r][M - c + 1] = x;
        } else if (q == 2) {
            cout << query(1, M - c - x + 2, r, M - c + 1) - query2(M - c - x + 2, 1, M - c + 1, M - c + r - x) << "\n";
        }
    }
}