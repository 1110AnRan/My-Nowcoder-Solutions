#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    if (n == 1 or n == 2 or n == 4 or n == 5 or n == 7 or n == 8 or n == 10) {
        std::cout << "Alice\n";
    } else if (n == 3 or n == 6 or n == 9) {
        std::cout << "Bob\n";
    } else {
        if (n & 1) {
            std::cout << "Bob\n";
        } else {
            std::cout << "Alice\n";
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
