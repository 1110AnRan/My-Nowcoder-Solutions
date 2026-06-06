#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, m, a, b;
    std::cin >> n >> m >> a >> b;
    if (n * m == 2) {
        std::cout << "Yes" << "\n";
    } else if ((a == 0 and b == 0) or n * m == 1) {
        std::cout << "No" << "\n";
    } else if (a == 0 and b == 1) {
        if ((m % 2 == 0 and n > 1) or (n % 2 == 0 and m > 1)) {
            std::cout << "Yes" << "\n";
        } else {
            std::cout << "No" << "\n";
        }
    } else if (b == 0 and a == 1) {
        if ((n == 1 and m % 2 == 0) or (m == 1 and n % 2 == 0)) {
            std::cout << "Yes" << "\n";
        } else {
            std::cout << "No" << "\n";
        }
    } else {
        if (n % 2 == 0 or m % 2 == 0) {
            std::cout << "Yes" << "\n";
        } else {
            std::cout << "No" << "\n";
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
