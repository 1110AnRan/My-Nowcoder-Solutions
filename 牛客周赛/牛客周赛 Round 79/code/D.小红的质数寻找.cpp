#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    std::string s;
    std::cin >> s;
    if (s.size() == 1) {
        int x = s[0] - '0';
        int prime_digit_sum[] = {0, 0, 2, 3, 5, 5, 7, 7, 11, 11};
        std::cout << prime_digit_sum[x] << "\n";
    } else {
        int d = s[0] - '0';
        if (d >= 6) {
            std::cout << "11";
        } else if (d == 5) {
            std::cout << "6";
        } else if (d == 4) {
            std::cout << "5";
        } else if (d == 3) {
            std::cout << "5";
        } else if (d == 2) {
            std::cout << "3";
        } else {
            std::cout << "2";
        }
        for (int i = 1; i < int(s.size()); i++) {
            std::cout << 0;
        }
        if (d == 9) {
            std::cout << 1;
        } else if (d == 8) {
            std::cout << 2;
        } else if (d == 7) {
            std::cout << 3;
        } else if (d == 5) {
            std::cout << 1;
        } else if (d == 3) {
            std::cout << 1;
        }
        std::cout << "\n";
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
