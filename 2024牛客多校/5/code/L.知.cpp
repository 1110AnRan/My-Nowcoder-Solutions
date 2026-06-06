#include <bits/stdc++.h>

using i64 = long long;

constexpr i64 mod = 998244353;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        i64 ans = 1;
        std::vector<i64> a(n + 1);
        for (int i = 1; i <= n; i++) {
            std::cin >> a[i];
        }
        for (int i = 2; i <= n; i++) {
            while (a[i - 1] < a[i]) {
                int h = i;
                while (h >= 2 and a[h - 1] < a[h]) {
                    a[h - 1]++;
                    a[h]--;
                    h--;
                }
            }
        }
        for (int i = 1; i <= n; i++) {
            ans = ans * a[i] % mod;
        }
        std::cout << ans << "\n";
    }

    return 0;
}
