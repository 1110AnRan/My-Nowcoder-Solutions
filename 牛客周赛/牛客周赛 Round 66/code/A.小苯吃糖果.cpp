#include <bits/stdc++.h>
using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 x, y, z;
    std::cin >> x >> y >> z;
    std::array<i32, 3> a{x, y, z};
    std::sort(a.begin(), a.end());
    std::cout << std::max(a[2], a[0] + a[1]) << "\n";
    return 0;
}
