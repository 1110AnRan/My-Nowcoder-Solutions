#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    std::cout << s.substr(0, s.size() / 2) << "\n" << s.substr(s.size() / 2);

    return 0;
}
