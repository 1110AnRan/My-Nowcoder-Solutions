#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 a, b;
    std::cin >> a >> b;
    if (a > b) {
        std::cout << "kou";
    } else if (a < b) {
        std::cout << "yukari";
    } else {
        std::cout << "draw";
    }

    return 0;
}
