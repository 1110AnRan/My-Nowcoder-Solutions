#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int ans[101][101];

void solve() {
    int n;
    std::cin >> n;
    if (n == 1) {
        std::cout << 1 << "\n";
    } else if (n == 2) {
        std::cout << -1 << "\n";
    } else {
        int cur = 0;
        for (int i = 1; i <= n; i++) {
            ans[i][i] = ++cur;
        }
        for (int i = 2; i <= n; i++) {
            for (int j = 1; j < i; j++) {
                ans[i][j] = ++cur;
                ans[j][i] = ++cur;
            }
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                std::cout << ans[i][j] << " \n"[j == n];
            }
        }
    }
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
