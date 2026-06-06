#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int k, t;
    double p;
    std::cin >> k >> t >> p;
    double ans = 1;
    for (int i = 1; i <= t; i++) {
        ans = ans * (1 - p);
    }
    std::cout << std::fixed << std::setprecision(4) << k * (1 - ans) << "\n";
    return 0;
}
