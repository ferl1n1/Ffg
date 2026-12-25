#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<long long>> a(n, vector<long long>(m));
    vector<vector<long long>> dp(n, vector<long long>(m));
    vector<vector<char>> p(n, vector<char>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];

    dp[0][0] = a[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == 0 && j == 0) continue;

            if (i > 0 && (j == 0 || dp[i-1][j] > dp[i][j-1])) {
                dp[i][j] = dp[i-1][j] + a[i][j];
                p[i][j] = 'D';
            } else {
                dp[i][j] = dp[i][j-1] + a[i][j];
                p[i][j] = 'R';
            }
        }
    }

    string path;
    int i = n - 1, j = m - 1;
    while (i || j) {
        char c = p[i][j];
        path += c;
        if (c == 'D') i--;
        else j--;
    }

    reverse(path.begin(), path.end());
    cout << dp[n-1][m-1] << '\\n';
    for (int k = 0; k < (int)path.size(); k++) {
        if (k) cout << ' ';
        cout << path[k];
    }
}
