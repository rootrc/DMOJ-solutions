#include <bits/stdc++.h>

using namespace std;

long long N, M;
long long a, b, c, d;
long long n;
int main()
{
    cin >> N >> M;
    cout << "? 1 1\n";
    cout << flush;
    cin >> a;
    //y = -x + a + 2
    cout << "? " << N << " " << M << "\n";
    cout << flush;
    cin >> b;
    //y = -x - b + M + N
    cout << "? 1 " << M << "\n";
    cout << flush;
    cin >> c;
    //y = x - c + M - 1
    cout << "? " << N << " 1\n";
    cout << flush;
    cin >> d;
    //y = x + d - N + 1
    cout << flush;
    long long p1x = (a + c - M + 3) / 2;
    long long p1y = (a - c + M + 1) / 2;
    long long p2x = (-b - d + M - 1) / 2 + N;
    long long p2y = (-b + d + M + 1) / 2;
    long long p3x = (a - d + N + 1) / 2;
    long long p3y = (a + d - N + 3) / 2;
    long long p4x = (-b + c + N + 1) / 2;
    long long p4y = (-b - c + N - 1) / 2 + M;
    if (!(0 < p1x && p1x <= N && 0 < p2x && p2x <= N && 0 < p1y && p1y <= M && 0 < p2y && p2y <= M)) {
        cout << "! " << p3x << " " << p3y << " " << p4x << " " << p4y << "\n";
        return 0;
    }
    if (!(0 < p3x && p3x <= N && 0 < p4x && p4x <= N && 0 < p3y && p3y <= M && 0 < p4y && p4y <= M)) {
        cout << "! " << p1x << " " << p1y << " " << p2x << " " << p2y << "\n";
        return 0;
    }
    cout << "? " << (a + c - M + 3) / 2 << " " << (a - c + M + 1) / 2 << "\n";
    cout << flush;
    cin >> n;
    if (n == 0) {
        cout << "! " << p1x << " " << p1y << " " << p2x << " " << p2y << "\n";
    } else {
        cout << "! " << p3x << " " << p3y << " " << p4x << " " << p4y << "\n";
    }
}