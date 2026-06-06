#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    if (n == 1) {
        std::cout << 0 << " " << 0 << "\n";
    } else if (n == 2) {
        std::cout << 1 << " " << 1 << "\n";
    } else {
        std::cout << (n + 1) / 3 << " " << n / 2 << "\n";
    }

    return 0;
}
