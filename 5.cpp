#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m, s, t, q;
    cin >> n >> m >> s >> t >> q;

    vector<pair<int,int>> fleas(q);
    for (auto &p : fleas) {
        cin >> p.first >> p.second;
        --p.first; --p.second;
    }
    --s; --t;

    int dx[] = {-2,-2,-1,-1,1,1,2,2};
    int dy[] = {-1,1,-2,2,-2,2,-1,1};

    vector<vector<int>> d(n, vector<int>(m, -1));
    queue<pair<int,int>> bfs;
    bfs.push({s,t});
    d[s][t] = 0;

    while (!bfs.empty()) {
        auto [x,y] = bfs.front();
        bfs.pop();

        for (int k = 0; k < 8; k++) {
            int nx = x + dx[k], ny = y + dy[k];
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && d[nx][ny] == -1) {
                d[nx][ny] = d[x][y] + 1;
                bfs.push({nx,ny});
            }
        }
    }

    long long ans = 0;
    for (auto [x,y] : fleas) {
        if (d[x][y] == -1) {
            cout << -1;
            return 0;
        }
        ans += d[x][y];
    }
    cout << ans;
}
