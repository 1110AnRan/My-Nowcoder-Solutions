#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;

    i64 ans = 0;
    int l = 0, r = 0;
    while (l < int(s.size()) - 1 and r < int(s.size()) - 1) {
        while (r < int(s.size()) - 1 and s[r] != s[r + 1]) {
            r++;
        }
        ans += 1LL * (r - l) * (1 + r - l) / 2;
        l = r + 1;
        r = l;
    }
    std::cout << ans << "\n";

    return 0;
}
