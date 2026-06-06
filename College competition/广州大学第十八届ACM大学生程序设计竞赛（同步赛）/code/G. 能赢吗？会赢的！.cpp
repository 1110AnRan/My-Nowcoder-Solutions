#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int MAXN = 1e5 + 10;

int n;
double a[MAXN];
double hudun[MAXN];

bool check(i64 x) {
    std::memset(hudun, 0, sizeof(hudun));
    for (int i = 1; i <= n; i++) {
        if (x > a[i] + hudun[i]) {
            x += static_cast<i64>(std::floor(a[i] / 2));
            hudun[i + 1] = std::ceil(a[i] / 2);
        } else {
            return false;
        }
    }
    return true;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    i64 l = 1, r = 1e9;
    while (l < r) {
        i64 mid = (l + r) >> 1;
        if (check(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    std::cout << l << "\n";
    return 0;
}
