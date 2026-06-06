#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    i64 ans = std::min(n, m) * 2;
    if (n != m) {
        std::cout << ans + 1;
    } else {
        std::cout << ans;
    }
    return 0;
}
