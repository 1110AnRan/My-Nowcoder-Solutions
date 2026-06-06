#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cout << 5 << " " << 5 << "\n";
    for (int i = 5; i >= 1; i--) {
        std::cout << i << " \n"[i == 1];
    }

    return 0;
}
