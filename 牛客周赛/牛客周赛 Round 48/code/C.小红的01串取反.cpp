#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string s1, s2;
    std::cin >> s1 >> s2;
    if (s1 == s2) {
        std::cout << 0 << "\n";
        return 0;
    }
    if (n == 1) {
        std::cout << -1 << "\n";
        return 0;
    }
    std::set<std::pair<int, int>> st;
    for (int i = 0; i < n - 1; i++) {
        if (s1[i] != s2[i]) {
            st.insert({i + 1, i + 2});
            s1[i] = (s1[i] == '0') ? '1' : '0';
            s1[i + 1] = (s1[i + 1] == '0') ? '1' : '0';
        }
    }
    if (int(st.size()) > n or s1[n - 1] != s2[n - 1]) {
        std::cout << -1 << "\n";
        return 0;
    }
    std::cout << st.size() << "\n";
    for (auto [x, y] : st) {
        std::cout << x << ' ' << y << "\n";
    }
    return 0;
}
