#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    if (n == 1) {
        std::cout << -1 << "\n";
    } else {
        std::sort(a.begin(), a.end());
        if (a[n - 2] == 1) {
            std::cout << a[n - 1] - 1 << "\n";
        } else {
            std::cout << a[n - 1] << "\n";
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
