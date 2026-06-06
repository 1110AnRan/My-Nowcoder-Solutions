#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int x, y;
    std::cin >> x >> y;
    if (x >= y) {
        std::cout << x - y << "\n";
    } else {
        std::cout << "quit the competition!" << "\n";
    }

    return 0;
}
