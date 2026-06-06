#include <bits/stdc++.h>
using i32 = int;
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i64 n;
    std::cin >> n;
    for (i32 i = 0; i < n; i++) {
        i64 a, b, c, d;
        std::cin >> a >> b >> c >> d;
        i64 t = c * b;
        if (t % d == 0) {
            std::cout << a - (t / d - 1) << " ";
        } else {
            std::cout << a - t / d << " ";
        }
    }
    std::cout << "\n";
    return 0;
}
