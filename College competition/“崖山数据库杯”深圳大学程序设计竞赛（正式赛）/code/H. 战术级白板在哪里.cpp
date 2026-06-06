#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    std::string s;
    std::cin >> s;

    int ans = 0;
    for (int i = 0; i + 1 < (int)s.size(); i += 2) {
        ans = std::max(ans, (s[i] - '0') * 10 + (s[i + 1] - '0'));
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    while (n--) {
        solve();
    }

    return 0;
}
