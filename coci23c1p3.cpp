#include <bits/stdc++.h>

using namespace std;

#define MAX 4001
#pragma GCC optimize("Ofast")
#define gc getchar
namespace fastio{
	template <typename T> inline void sca(T &angka){
		T kali = 1; angka = 0; char input = gc();
		while (input < '0' || input > '9'){if (input == '-') kali = -1; input = gc();}
		while(input >= '0' && input <= '9')angka = (angka << 3) + (angka << 1) + input - 48, input = gc();
		angka *= kali;
	}
	template <typename T> inline void scans(T &s){
		s = ""; char input = gc(); while(input != ' ' && input != '\n') s += input, input = gc();
	}
	template <typename T> inline void scanln(T &s){
		s = ""; char input = gc(); while(input != '\n') s += input, input = gc();
	}
	template <typename FIRST, typename... REST > inline void scan( FIRST& first, REST&... rest ); // utama
	inline void scan() {}
  	template <typename FIRST, typename... REST > inline void scan( FIRST& first, REST&... rest ){sca(first);scan(rest...);}
}using namespace fastio;

int N, M, R, S;
int arr[MAX][MAX];
int maxOfRow[MAX][MAX];
int ans[MAX][MAX];

int main() {
    scan(N); scan(M);
    deque<pair<int, int>> maxQ;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            scan(arr[i][j]);
        }
    }
    scan(R); scan(S);
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            while (!maxQ.empty() && maxQ.back().first < arr[i][j]) {
                maxQ.pop_back();
            }
            maxQ.push_back({arr[i][j], j});
            while (maxQ.size() > 1 && maxQ.front().second <= j - S) {
                maxQ.pop_front();
            }
            if (j >= S) {
                arr[i][j - S + 1] = maxQ.front().first;
            }
        }
        maxQ.clear();
    }
    for (int j = 1; j <= M - S + 1; j++) {
        for (int i = 1; i <= N; i++) {
            while (!maxQ.empty() && maxQ.back().first < arr[i][j]) {
                maxQ.pop_back();
            }
            maxQ.push_back({arr[i][j], i});
            while (maxQ.size() > 1 && maxQ.front().second <= i - R) {
                maxQ.pop_front();
            }
            if (i >= R) {
                ans[i - R + 1][j] = maxQ.front().first;
            }
        }
        maxQ.clear();
    }
    for (int i = 1; i <= N - R + 1; i++) {
        for (int j = 1; j <= M - S + 1; j++) {
            printf("%d ", ans[i][j]);
        }
        printf("\n");
    }
}