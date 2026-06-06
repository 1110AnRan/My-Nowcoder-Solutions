#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, k;
    std::cin >> n >> k;
    i64 lastb = -2e9;
    bool flag = true;
    for (int i = 1; i <= n; i++) {
        i64 m;
        std::cin >> m;
        if (m + k >= lastb) {
            lastb = std::max(m - k, lastb);
        } else {
            flag = false;
        }
    }
    std::cout << (flag ? "Yes" : "No") << "\n";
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
