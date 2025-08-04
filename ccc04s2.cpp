#include <bits/stdc++.h>

using namespace std;

#define MAX 100

struct person {
    int idx;
    int score;
    int curRank;
    int worst;
};

bool custom(person a, person b) {
    if (a.score != b.score) {
        return a.score > b.score;
    }
    return a.idx < b.idx;
}

int N, K;
person arr[MAX];
int score[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 0; i < N; i++) {
        arr[i] = {i, 0, 0, 0};
    }
    for (int i = 0; i < K; i++) {
        for (int j = 0; j < N; j++) {
            cin >> score[j];
        }
        for (int j = 0; j < N; j++) {
            arr[j].score += score[arr[j].idx];
        }
        sort(arr, arr + N, custom);
        int prevScore = -1;
        int prevRank = 0;
        for (int j = 0; j < N; j++) {
            if (arr[j].score == prevScore) {
                arr[j].curRank = prevRank;
            } else {
                arr[j].curRank = j;
                prevScore = arr[j].score;
                prevRank = arr[j].curRank;
            }
            arr[j].worst = max(arr[j].worst, arr[j].curRank);
        }
    }
    sort(arr, arr + N, custom);
    int maxScore = arr[0].score;
    for (int i = 0; i < N; i++) {
        if (arr[i].score < maxScore) {
            break;
        }
        cout << "Yodeller " << arr[i].idx + 1 << " is the TopYodeller: score " << arr[i].score << ", worst rank " << arr[i].worst + 1 << "\n";
    }
}