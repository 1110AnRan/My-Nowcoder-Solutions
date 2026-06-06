#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> b(m), r(m), x(n), y(n);
    for (auto &v : b) cin >> v;
    for (auto &v : r) cin >> v;
    vector p(m, vector<int>(n));
    for (auto &row : p) for (auto &v : row) cin >> v;
    for (auto &v : x) cin >> v;
    for (auto &v : y) cin >> v;
    vector pmax(m, vector<int>(n, -1));
    for (int i = 0; i < m; i++) {
        pmax[i][0] = p[i][0];
        for (int j = 1; j < n; j++) {
            pmax[i][j] = max(pmax[i][j - 1], p[i][j]);
        }
    }
    vector pcnt(m, vector<int>(n, 0));
    for (int i = 0; i < m; i++) {
        pcnt[i][0] = (p[i][0] == 0);
        for (int j = 1; j < n; j++) {
            pcnt[i][j] = pcnt[i][j - 1] + (p[i][j] == 0);
        }
    }
    vector<vector<int>> player(n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (p[i][j] == -1) {
                player[j].push_back(0);
            } else if (pcnt[i][n - 1] == n) {
                player[j].push_back(b[i]);
            } else if (p[i][j] >= 0 and pcnt[i][n - 1] != n) {
                player[j].push_back(floor(b[i] + r[i] * ((1.0 * p[i][j]) / pmax[i][n - 1])));
            }
        }
    }
    vector<int> recordexec(n), recordh(n);
    for (int i = 0; i < n; i++) {
        sort(player[i].begin(), player[i].end(), [](int t1, int t2) {
            return t1 > t2;
        });
        int sum = 0;
        for (int j = 0; j < k; j++) {
            sum += player[i][j];
        }
        recordexec[i] = min(100, (sum / k));
        recordh[i] = min(100, (int)floor(1.0 * x[i] / 60 + y[i]));
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if ((recordexec[i] >= 50 and recordh[i] >= 50)
            and (recordexec[i] >= 60 or recordh[i] >= 60)) {
            ans++;
        }
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
