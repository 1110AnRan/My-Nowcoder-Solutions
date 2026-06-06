#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    std::vector<i64> l(n + 1), r(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> l[i] >> r[i];
    }
    constexpr i64 inf = std::numeric_limits<i64>::max() / 2;
    r[0] = inf;
    i64 ans = 0;
    for (int i = 1; i <= n; i++) {
        if (l[i] > r[i - 1] + 1) {
            std::cout << -1;
            return 0;
        }
        if (l[i] <= ans + 1 and ans + 1 <= r[i]) {
            ans++;
        } else if (ans < l[i]) {
            ans = l[i];
        } else {
            std::cout << -1;
            return 0;
        }
    }
    std::cout << ans + 1;

    return 0;
}
