#include <bits/stdc++.h>

using namespace std;

const int MAX = 200000;
int N, P, M;
pair<int, int> arr[MAX];
int p[MAX];
int m[MAX];
long long prefixP[MAX + 1];
long long prefixM[MAX + 1];

int main()
{
    cin >> N >> P >> M;
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i].first >> arr[i].second;
    }
    for (int i = 0; i < P; i++)
    {
        cin >> p[i];
    }
    for (int i = 0; i < M; i++)
    {
        cin >> m[i];
    }
    sort(p, p + P);
    sort(m, m + M);
    for (int i = 1; i <= P; i++)
    {
        prefixP[i] = prefixP[i - 1] + p[i - 1];
    }
    for (int i = 1; i <= M; i++)
    {
        prefixM[i] = prefixM[i - 1] + m[i - 1];
    }
    long long best = LONG_LONG_MAX;
    int ans = 0;
    for (int i = 0; i < N; i++)
    {
        int *pointer = (upper_bound(p, p + P, arr[i].first));
        int *pointer2 = (upper_bound(m, m + M, arr[i].second));
        if (best > prefixP[P] - prefixP[pointer - p] - (P - (pointer - p)) * arr[i].first + prefixM[M] - prefixM[pointer2 - m] - (M - (pointer2 - m)) * arr[i].second)
        {
            best = prefixP[P] - prefixP[pointer - p] - (P - (pointer - p)) * arr[i].first + prefixM[M] - prefixM[pointer2 - m] - (M - (pointer2 - m)) * arr[i].second;
            ans = i + 1;
        }
        cout << "\n";
    }
    cout << ans << "\n";
}