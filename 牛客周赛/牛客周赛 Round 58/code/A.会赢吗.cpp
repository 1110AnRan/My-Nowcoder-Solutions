#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    double w, h;
    std::cin >> w >> h;
    if (w >= h) {
        std::cout << "NO";
    } else {
        std::cout << "YES";
    }
    return 0;
}
