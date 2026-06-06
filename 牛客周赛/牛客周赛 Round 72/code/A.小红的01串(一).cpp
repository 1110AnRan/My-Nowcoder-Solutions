#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;

    int ans = 0;
    for (int i = 0; i < int(s.size()) - 1; i++) {
        if (s[i] != s[i + 1]) {
            ans++;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
