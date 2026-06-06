#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr i32 MAXN = 200010;
i64 a[MAXN], pre[MAXN];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n, q;
    std::cin >> n >> q;
    for (i32 i = 1; i <= n; i++) {
        std::cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (i32 i = 1; i <= q; i++) {
        i32 m;
        std::cin >> m;
        std::cout << std::upper_bound(pre + 1, pre + 1 + n, m) - pre - 1 << "\n";
    }
    return 0;
}
