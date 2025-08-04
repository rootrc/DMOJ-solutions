#include <bits/stdc++.h>

using namespace std;

int troutPoint, pikePoint, pickerelPoint, limit, ans;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> troutPoint >> pikePoint >> pickerelPoint >> limit;
    for (int pickerelNum = 0; pickerelNum <= limit / pickerelPoint; pickerelNum++) {
        for (int pikeNum = 0; pikeNum <= limit / pikePoint; pikeNum++) {
            for (int troutNum = 0; troutNum <= limit / troutPoint; troutNum++) {
                if (!(troutNum || pikeNum || pickerelNum)) {
                    continue;
                }
                if (troutPoint * troutNum + pickerelPoint * pickerelNum + pikePoint * pikeNum <= limit) {
                    ans++;
                    printf("%d Brown Trout, %d Northern Pike, %d Yellow Pickerel\n", troutNum, pikeNum, pickerelNum);
                }
            }
        }
    }
    printf("Number of ways to catch fish: %d\n", ans);
}