#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k, x;
    std::cin >> n >> k >> x;
    i64 mx = (k - 1) / x + 1;
    i64 mn = k / x;
    if (n == mn) {
        std::cout << x + 1 << " " << x + k << "\n";
    } else if (n == mx) {
        std::cout << x << " " << x + k - 1 << "\n";
    } else {
        std::cout << -1 << "\n";
    }

    return 0;
}
