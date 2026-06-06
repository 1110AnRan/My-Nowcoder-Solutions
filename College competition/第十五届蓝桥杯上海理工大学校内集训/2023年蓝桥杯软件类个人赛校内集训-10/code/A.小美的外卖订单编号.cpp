#include <bits/stdc++.h>

using i32 = int;

int q;
int main() {
    std::cin.tie(nullptr);
    std::cin >> q;
    for (int i = 1; i <= q; i++) {
        i32 m, x;
        std::cin >> m >> x;
        if (x % m == 0) {
            std::cout << m << "\n";
        } else {
            std::cout << x % m << "\n";
        }
    }
    return 0;
}
