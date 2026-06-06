#include <bits/stdc++.h>
using i32 = int;

void solve() {
    std::string s;
    std::cin >> s;
    i32 n = s.size();
    s = s + s;
    std::string ans = "99999999999";
    for (i32 i = 0; i < n; i++) {
        std::string t = s.substr(i, n);
        ans = std::min(ans, t);
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
