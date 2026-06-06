#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n, h;
    std::cin >> n >> h;
    for (i32 i = 0; i < n; i++) {
        i64 x, y, z;
        std::cin >> x >> y >> z;
        z = 2LL * h - z;
        i64 d = std::gcd(x, std::gcd(y, z));
        x /= d, y /= d, z /= d;
        std::cout << x << " " << y << " " << z << "\n";
    }
    return 0;
}
