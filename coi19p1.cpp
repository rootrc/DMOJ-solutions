#include <bits/stdc++.h>

using namespace std;

#define MAX 200000
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

const pair<int, int> direct[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

struct Component {
    int color;
    bool isLarge;
    vector<pair<int, int>> pixels;
    vector<int> largeNeighbours;
    unordered_map<int, vector<int>> neighboursByColor;
};

int N, M, Q;
vector<Component> components;
vector<vector<int>> arr;
vector<vector<int>> componentByPixel;
vector<vector<int>> visited;
int visitedComponents[MAX];
int visitedCnt = 0;

int parent[MAX];

inline int find_set(int v) {
    if (v == parent[v]) {
        return v;
    }
    parent[v] = find_set(parent[v]);
    return parent[v];
}

vector<pair<int, int>> pixels;

void dfs(int x, int y, int color) {
    visited[x][y] = 1;
    pixels.push_back({x, y});
    for (auto &[dx, dy] : direct) {
        int nx = x + dx;
        int ny = y + dy;
        if (nx < 0 || ny < 0 || nx >= N || ny >= M) {
            continue;
        }
        if (visited[nx][ny] == -1 && arr[nx][ny] == color) {
            dfs(nx, ny, color);
        }
    }
}

vector<int> sameColorNeighbours;

inline void dfs3(int id, int color) {
    visitedCnt++;
    for (auto &[x, y] : components[id].pixels) {
        for (auto &[dx, dy] : direct) {
            int nx = x + dx;
            int ny = y + dy;
            if (nx < 0 || ny < 0 || nx >= N || ny >= M) {
                continue;
            }
            int &nid = componentByPixel[nx][ny];
            if (nid != id && visitedComponents[nid] != visitedCnt) {
                if (components[nid].color == color) {
                    sameColorNeighbours.push_back(nid);
                }
                visitedComponents[nid] = visitedCnt;
            }
        }
    }
}

inline void dfs4(int id) {
    visitedCnt++;
    for (auto &[x, y] : components[id].pixels) {
        for (auto &[dx, dy] : direct) {
            int nx = x + dx;
            int ny = y + dy;
            if (nx < 0 || ny < 0 || nx >= N || ny >= M) {
                continue;
            }
            int &nid = componentByPixel[nx][ny];
            if (nid != id && visitedComponents[nid] != visitedCnt) {
                components[nid].largeNeighbours.push_back(id);
                components[id]
                    .neighboursByColor[components[nid].color]
                    .push_back(nid);
                visitedComponents[nid] = visitedCnt;
            }
        }
    }
}

inline void setLarge(int id) {
    components[id].isLarge = true;
    dfs4(id);
}

inline int merge(int id1, int id2) {
    if (!components[id1].isLarge && components[id2].isLarge) {
        setLarge(id1);
    }
    if (components[id1].isLarge && !components[id2].isLarge) {
        setLarge(id2);
    }
    if (components[id1].pixels.size() > components[id2].pixels.size()) {
        swap(id1, id2);
    }

    int temp = id2;
    parent[id1] = id2;
    for (auto &[x, y] : components[id1].pixels) {
        componentByPixel[x][y] = temp;
    }
    for (pair<int, int> &pixel : components[id1].pixels) {
        components[id2].pixels.push_back(pixel);
    }
    components[id1].pixels.clear();

    if (components[id1].largeNeighbours.size() >
        components[id2].largeNeighbours.size()) {
        swap(components[id1].largeNeighbours, components[id2].largeNeighbours);
    }
    for (int &i : components[id1].largeNeighbours) {
        components[id2].largeNeighbours.push_back(i);
    }
    components[id1].largeNeighbours.clear();
    vector<int> larges;
    for (int &i : components[id2].largeNeighbours) {
        if (find_set(i) != find_set(id2)) {
            larges.push_back(i);
        }
    }
    components[id2].largeNeighbours.swap(larges);

    if (components[id1].isLarge && components[id2].isLarge) {
        if (components[id1].neighboursByColor.size() >
            components[id2].neighboursByColor.size()) {
            swap(components[id1].neighboursByColor,
                 components[id2].neighboursByColor);
        }
        for (auto &[color, set1] : components[id1].neighboursByColor) {
            vector<int> &set2 = components[id2].neighboursByColor[color];
            if (set1.size() > set2.size()) {
                set1.swap(set2);
            }
            for (int &i : set1) {
                set2.push_back(i);
            }
        }
        components[id1].neighboursByColor.clear();
    }

    if (!components[temp].isLarge && components[temp].pixels.size() >= sqrt(Q)) {
        setLarge(temp);
    }
    return temp;
}

inline void setColor(int x, int y, int newColor) {
    int id = componentByPixel[x][y];
    Component &c = components[id];
    if (c.color == newColor) {
        return;
    }
    sameColorNeighbours.clear();
    c.color = newColor;
    if (c.isLarge) {
        visitedCnt++;
        for (int &i : c.neighboursByColor[newColor]) {
            int nid = find_set(i);
            if (nid != id && components[nid].color == newColor &&
                visitedComponents[nid] != visitedCnt) {
                sameColorNeighbours.push_back(nid);
                visitedComponents[nid] = visitedCnt;
            }
        }
        c.neighboursByColor[newColor].clear();
    } else {
        dfs3(id, newColor);
    }

    for (int &i : sameColorNeighbours) {
        id = merge(id, i);
    }
    visitedCnt++;
    for (int &i : components[id].largeNeighbours) {
        int nid = find_set(i);
        if (nid != id && components[nid].isLarge &&
            visitedComponents[nid] != visitedCnt) {
            components[nid].neighboursByColor[newColor].push_back(id);
            visitedComponents[nid] = visitedCnt;
        }
    }
}

int main() {
    scan(N);
    scan(M);
    arr.resize(N);
    visited.resize(N);
    componentByPixel.resize(N);
    for (int i = 1; i < N * M; i++) {
        parent[i] = i;
    }
    for (int x = 0; x < N; x++) {
        arr[x].resize(M);
        visited[x].resize(M);
        componentByPixel[x].resize(M);
        for (int y = 0; y < M; y++) {
            scan(arr[x][y]);
            visited[x][y] = -1;
        }
    }
    scan(Q);
    for (int x = 0; x < N; x++) {
        for (int y = 0; y < M; y++) {
            if (visited[x][y] == -1) {
                pixels.clear();
                dfs(x, y, arr[x][y]);
                components.push_back({arr[x][y], 0, pixels});
                for (auto &[x, y] : components.back().pixels) {
                    componentByPixel[x][y] = components.size() - 1;
                }
            }
        }
    }
    for (int i = 0; i < components.size(); i++) {
        if (components[i].pixels.size() >= sqrt(Q)) {
            setLarge(i);
        }
    }
    int x, y, newColor;
    for (int i = 0; i < Q; i++) {
        scan(x);
        scan(y);
        scan(newColor);
        setColor(x - 1, y - 1, newColor);
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            printf("%d ", components[componentByPixel[i][j]].color);
        }
        printf("\n");
    }
}