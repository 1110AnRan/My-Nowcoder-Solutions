#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s1, s2;
    std::cin >> s1 >> s2;
    if (int(s1.size()) == 6 or int(s2.size()) == 6) {
        std::cout << -1;
    } else {
        std::cout << std::abs(int(s1.size()) - int(s2.size())) + 1;
    }

    return 0;
}
