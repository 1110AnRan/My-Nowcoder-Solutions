#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 x;
    std::cin >> x;
    if (x == 0) {
        std::cout << "1 1 1\n1 1 1\n1 1 1\n";
    } else if (x == -1) {
        std::cout << "2 1 " << x + 2 << "\n2 1 2\n1 1 1\n";
    } else {
        std::cout << "1 1 " << x + 1 << "\n2 1 2\n1 1 1\n";
    }
    return 0;
}
