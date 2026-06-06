#include <bits/stdc++.h>
using i64 = long long;

i64 get(i64 x) {
    if (x <= 2) {
        return 0;
    }
    i64 t = 1LL << std::__lg(x - 1);
    return get(x - t - 1) + t / 2;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    i64 l = 0, r = 1e18;
    while (l <= r) {
        i64 mid = (r + l) >> 1;
        if (get(mid) >= n) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    if (get(l) == n) {
        std::cout << "Yes\n";
    } else {
        std::cout << "No\n";
    }
    return 0;
}
