#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    if (n == 2) {
        std::cout << "NO\n";
        return 0;
    }
    std::cout << "YES\n";
    if (n == 1) {
        std::cout << 2 << " " << 3 << "\n";
    } else if (n != 3) {
        std::cout << 2 << " " << n - 1 << "\n";
    } else {
        std::cout << 2 << " " << 3 << "\n";
    }

    return 0;
}
