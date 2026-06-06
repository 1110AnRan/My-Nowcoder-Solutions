#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int ans = 0;
    int cur = 1;
    for (int i = int(s.size()) - 4; i >= 0; i--) {
        ans += (s[i] - '0') * cur;
        cur *= 10;
    }
    std::cout << ans;

    return 0;
}
