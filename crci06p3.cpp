#include <bits/stdc++.h>

using namespace std;

const int MAX = 200000;
int N, H;
int top[MAX / 2];
int bottom[MAX / 2];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> H;
    for (int i = 0; i < N / 2; i++)
    {
        cin >> bottom[i];
        cin >> top[i];
    }
    sort(top, top + N / 2);
    sort(bottom, bottom + N / 2);
    int best = INT_MAX;
    int cont = 0;
    for (int i = 0; i < H; i++)
    {
        int temp = N - (upper_bound(top, top + N / 2, H - i - 1) - top) - (upper_bound(bottom, bottom + N / 2, i) - bottom);
        if (best > temp) {
            best = temp;
            cont = 1;
        } else if (best == temp) {
            cont++;
        }
    }
    cout << best << " " << cont;
}