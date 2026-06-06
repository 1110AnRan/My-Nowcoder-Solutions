#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 a, b;
    std::cin >> a >> b;
    i64 cnt = a / 2;
    if (b >= cnt) {
        std::cout << a + cnt;
    } else {
        std::cout << a + b;
    }

    return 0;
}
