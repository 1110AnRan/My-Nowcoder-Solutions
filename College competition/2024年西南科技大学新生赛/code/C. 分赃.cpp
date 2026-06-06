#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    if (int(s.back() - '0') % 2 == 0) {
        std::cout << "yxy\n";
    } else {
        std::cout << "clx\n";
    }

    return 0;
}
