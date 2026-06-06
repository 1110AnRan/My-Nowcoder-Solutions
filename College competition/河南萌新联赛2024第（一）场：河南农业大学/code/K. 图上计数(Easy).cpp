#include <bits/stdc++.h>
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int u, v;
        std::cin >> u >> v;
    }
    i64 ans = 0;
    if (n & 1) {
        ans += (n / 2) * (n / 2 + 1);
    } else {
        ans += (n / 2) * (n / 2);
    }
    std::cout << ans << "\n";

    return 0;
}
