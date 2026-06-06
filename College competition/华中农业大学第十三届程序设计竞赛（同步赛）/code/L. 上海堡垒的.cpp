#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 ans = 0;
    i32 n, m;
    std::string s1, s2;
    std::cin >> n >> m >> s1 >> s2;
    for (i32 i = 0; i < m - n; i++) {
        if (s2.substr(i, n) == s1) {
            ++ans;
        }
    }
    std::cout << ans;
    return 0;
}
