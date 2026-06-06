#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n, t;
    std::cin >> n >> t;
    i64 sum = 0;
    i64 ans = 0;
    while (t--) {
        int op;
        std::cin >> op;
        if (op == 1) {
            i64 k;
            std::cin >> k;
            sum += k;
            if (sum >= n) {
                ans++;
                sum = 0;
            }
        } else {
            std::cout << ans << "\n";
        }
    }

    return 0;
}
