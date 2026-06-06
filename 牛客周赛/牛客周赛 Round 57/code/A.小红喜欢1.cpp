#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int ans = 0;
    for (int i = 1; i <= 5; i++) {
        int m;
        std::cin >> m;
        if (m == 1) {
            ans = i;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
