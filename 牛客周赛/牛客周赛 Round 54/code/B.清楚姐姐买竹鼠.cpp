#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 a, b, x;
    std::cin >> a >> b >> x;

    i64 ans = 0;
    if (a * 3 >= b) {
        ans += (x / 3) * b;
        x %= 3;
    } else {
        ans += x * a;
        x = 0;
    }
    i64 t1 = x * a;
    i64 t2 = b;
    ans += std::min(t1, t2);
    std::cout << ans << "\n";

    return 0;
}
