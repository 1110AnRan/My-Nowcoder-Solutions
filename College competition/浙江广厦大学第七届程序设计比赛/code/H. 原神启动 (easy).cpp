#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n, k;
    std::cin >> n >> k;
    std::vector<i64> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    auto check = [&](i64 x) -> bool {
        i64 cnt = 0;
        i64 sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += a[i];
            if (sum >= x) {
                cnt += sum / x;
                sum %= x;
            }
        }
        return cnt >= k;
    };

    i64 l = 0, r = 1e9;
    bool f = false;
    while (l < r) {
        i64 mid = l + r + 1 >> 1;
        if (check(mid)) {
            l = mid;
            f = true;
        } else {
            r = mid - 1;
        }
    }
    if (f) {
        std::cout << l << "\n";
    } else {
        std::cout << -1 << "\n";
    }

    return 0;
}
