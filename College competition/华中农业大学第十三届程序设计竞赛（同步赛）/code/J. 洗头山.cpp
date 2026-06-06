#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr i32 MAXN = 1000010;
i32 n;
i64 f[MAXN], g[MAXN];
i64 a[MAXN], h[MAXN];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i64 ans = 0;
    std::cin >> n;
    for (i32 i = 1; i <= n; i++) {
        std::cin >> h[i];
    }
    for (i32 i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (i32 i = 1; i <= n; i++) {
        f[h[i]]++;
        g[h[i]] += a[i] - h[i];
    }
    i64 sum = 0, cnt = 0;
    for (i32 i = 1000000; i >= 0; i--) {
        ans = std::max(ans, sum + cnt * i);
        cnt += f[i];
        sum += g[i];
    }
    std::cout << ans;
    return 0;
}
