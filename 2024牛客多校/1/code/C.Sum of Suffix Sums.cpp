#include <bits/stdc++.h>

using i64 = long long;

constexpr i64 mod = 1000000007;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int q;
    std::cin >> q;
    std::vector<i64> a;
    i64 ans = 0;
    while (q--) {
        int t;
        i64 v;
        std::cin >> t >> v;
        while (t--) {
            i64 len = a.size();
            ans = (ans - a[len - 1] * len % mod + mod) % mod;
            a.pop_back();
        }
        a.push_back(v);
        ans = (ans + v * a.size()) % mod;
        std::cout << ans << "\n";
    }

    return 0;
}
