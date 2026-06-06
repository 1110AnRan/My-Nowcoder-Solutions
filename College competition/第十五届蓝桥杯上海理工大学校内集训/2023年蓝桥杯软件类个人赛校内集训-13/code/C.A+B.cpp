#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int k, n;
    std::cin >> k >> n;
    if (k == 0) {
        for (int i = 1; i <= n; i++) {
            std::cout << 0 << 1000 + i << 1001 + i << "\n";
        }
    } else if (k == 1) {
        for (int i = 1; i <= n; i++) {
            std::cout << 0 << 1000 + i << 1000 + i << "\n";
        }
    } else {
        for (int i = 1; i <= n; i++) {
            int ans = (1000 + i) * 10000 + 1000 + i + 1000 + i;
            std::cout << 1000 + i << 1000 + i << 1000 + i << ans << "\n";
        }
    }
    return 0;
}
