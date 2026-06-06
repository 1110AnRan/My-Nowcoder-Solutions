#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int m, n;
    std::cin >> m >> n;
    std::vector<int> a(m), b(n), c(n);
    for (int i = 0; i < m; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> c[i];
    }
    std::sort(a.begin(), a.end());
    std::vector<i64> pre(m + 1);
    for (int i = 1; i <= m; i++) {
        pre[i] = pre[i - 1] + a[i - 1];
    }
    i64 x;
    std::cin >> x;
    for (int i = 0; i < n; i++) {
        if (c[i] > m) {
            std::cout << "No\n";
            return;
        }
    }
    for (int i = 0; i < n; i++) {
        i64 cnt = b[i] - c[i] + 1;
        x -= cnt * a[0];
        int dif = b[i] - cnt;
        dif++;
        x -= pre[dif] - pre[1];
        if (x < 0) {
            std::cout << "No\n";
            return;
        }
    }
    std::cout << "Yes\n";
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
