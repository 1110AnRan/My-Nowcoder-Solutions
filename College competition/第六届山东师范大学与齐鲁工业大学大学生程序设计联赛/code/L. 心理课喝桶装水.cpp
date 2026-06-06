﻿#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int x, y;
    std::cin >> x >> y;
    if (x * y % 3 == 0) {
        std::cout << x * y / 3;
    } else {
        std::cout << "xiaoshu";
    }
    return 0;
}