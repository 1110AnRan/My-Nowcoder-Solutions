#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int d;
    std::string s;
    std::cin >> d >> s;
    if (d == 0) {
        std::cout << s << "\n";
    } else {
        for (char c : s) {
            if (std::islower(c)) {
                std::cout << char((c - 'a' + 'A'));
            } else {
                std::cout << char((c - 'A' + 'a'));
            }
        }
    }

    return 0;
}
