#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 a, b, c, d;
    std::cin >> a >> b >> c >> d;
    if (c * d - c + a - a * b > 0) {
        std::cout << "YES" << "\n";
    } else {
        std::cout << "NO" << "\n";
    }

    return 0;
}
