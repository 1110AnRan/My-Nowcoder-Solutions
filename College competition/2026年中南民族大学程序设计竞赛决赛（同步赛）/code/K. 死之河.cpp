#include <bits/stdc++.h>

using i64 = long long;

int a[211][211][211];

void solve() {
    int n, m, p;
    std::cin >> n >> m >> p;
    int mx = 0, mxi = 0, mxj = 0, mxk = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            for (int k = 1; k <= p; k++) {
                std::cin >> a[i][j][k];
                if (a[i][j][k] > mx) {
                    mx = a[i][j][k];
                    mxi = i;
                    mxj = j;
                    mxk = k;
                }
            }
        }
    }
    int l = 0, r = 10000, ans = -1;

    auto check = [&](int c) -> bool {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                for (int k = 1; k <= p; k++) {
                    if ((i - mxi) * (i - mxi) + (j - mxj) * (j - mxj) + (k - mxk) * (k - mxk) > c * c) {
                        return false;
                    }
                }
            }
        }
        return true;
    };

    while (l <= r) {
        int mid = (l + r) >> 1;
        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
