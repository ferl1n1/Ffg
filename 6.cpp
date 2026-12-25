#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<string>> a(n, vector<string>(n));
    int sz = 0, sx = 0, sy = 0;

    for (int z = 0; z < n; z++)
        for (int x = 0; x < n; x++) {
            cin >> a[z][x];
            for (int y = 0; y < n; y++)
                if (a[z][x][y] == 'S') sz = z, sx = x, sy = y;
        }

    int dz[] = {-1,1,0,0,0,0};
    int dx[] = {0,0,-1,1,0,0};
    int dy[] = {0,0,0,0,-1,1};

    vector<vector<vector<int>>> d(n, vector<vector<int>>(n, vector<int>(n, -1)));
    queue<tuple<int,int,int>> q;
    q.push({sz,sx,sy});
    d[sz][sx][sy] = 0;

    while (!q.empty()) {
        auto [z,x,y] = q.front();
        q.pop();

        if (z == 0) {
            cout << d[z][x][y];
            return 0;
        }

        for (int k = 0; k < 6; k++) {
            int nz = z + dz[k], nx = x + dx[k], ny = y + dy[k];
            if (nz >= 0 && nz < n && nx >= 0 && nx < n && ny >= 0 && ny < n &&
                a[nz][nx][ny] != '#' && d[nz][nx][ny] == -1) {
                d[nz][nx][ny] = d[z][x][y] + 1;
                q.push({nz,nx,ny});
            }
        }
    }
}
