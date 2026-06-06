#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i64 n, k;
    std::cin >> n >> k;
    i64 m;
    std::cin >> m;
    while (m--) {
        i64 l, r;
        std::cin >> l >> r;
        if (l <= k and k <= r) {
            i64 mid = l + r >> 1;
            i64 gap = std::abs(mid - k);
            if ((r - l) & 1) {
                if (mid >= k) {
                    k = mid + gap;
                } else {
                    k = mid - gap;
                }
            } else {
                if (mid >= k) {
                    k = mid + gap + 1;
                } else {
                    k = mid - gap + 1;
                }
            }
        }
    }
    std::cout << k;
    return 0;
}
