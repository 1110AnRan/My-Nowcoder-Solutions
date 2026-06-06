#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    std::vector<i32> ans;
    for (i32 i = 0; i < n; i++) {
        if (s[i] == '1') {
            ans.push_back(i + 1);
        }
    }
    std::cout << ans.size() << "\n";
    for (auto x : ans) {
        std::cout << x << " " << x << "\n";
    }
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
