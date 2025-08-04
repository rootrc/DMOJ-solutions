#include <bits/stdc++.h>

using namespace std;

#define MAX 500

int N;
int start, target;
vector<int> adjList[MAX];
unordered_map<int, vector<int>> students;
int period[MAX];
int visited[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> start >> target;
    int p, s;
    for (int i = 0; i < N; i++) {
        cin >> p >> s;
        period[i] = p;
        int n;
        for (int j = 0; j < s; j++) {
            cin >> n;
            adjList[i].push_back(n);
            students[n].push_back(i);
        }
    }
    queue<int> q;
    for (int i : students[start]) {
        q.push(i);
        visited[i] = 1;
    }
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        for (int student : adjList[v]) {
            for (int nextV : students[student]) {
                if (!visited[nextV] && period[nextV] > period[v]) {
                    visited[nextV] = visited[v] + 1;
                    q.push(nextV);
                }
            }
        }
    }
    int minLength = INT_MAX;
    int minPeriod = INT_MAX;
    for (int i : students[target]) {
        if (visited[i] && visited[i] < minLength) {
            minLength = visited[i];
            minPeriod = period[i];
        } else if (visited[i] == minLength) {
            minPeriod = min(minPeriod, period[i]); 
        }
    }
    if (minLength != INT_MAX) {
        cout << minLength << "\n";
        cout << minPeriod << "\n";
    } else {
        cout << "delivery failure\n";
    }
}