#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, k;
    std::cin >> n >> k;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    i64 l = 0, r = 1e18 + 10, ans;

    auto check = [&](i64 x) -> bool {
        i64 sum = 0;
        i64 cnt = 0;
        for (int i = 0; i < n; i++) {
            if (sum + a[i] > x) {
                cnt++;
                sum = 0;
            }
            sum += a[i];
            if (sum > x) {
                cnt++;
                sum = 0;
            }
        }
        if (sum) {
            cnt++;
        }
        return cnt <= k;
    };
    while (l <= r) {
        i64 m = (l + r) >> 1;
        if (check(m)) {
            ans = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    if (ans < *std::max_element(a.begin(), a.end())) {
        std::cout << *std::max_element(a.begin(), a.end()) << "\n";
    } else {
        std::cout << ans << "\n";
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
