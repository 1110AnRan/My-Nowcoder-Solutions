#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 a, b, c, d;
    std::cin >> a >> b >> c >> d;
    if ((a + b + c) * d == a * b * c * d) {
        std::cout << "AC\n";
    } else {
        std::cout << "WA\n";
    }
}

int main() {
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
