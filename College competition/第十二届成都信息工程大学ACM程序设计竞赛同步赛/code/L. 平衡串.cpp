#include <bits/stdc++.h>

using i32 = int;

void solve() {
    std::string s;
    std::cin >> s;
    i32 n = s.size();
    s = " " + s;
    std::vector<i32> suf0(n + 1), suf1(n + 1);
    suf0[n] = (s[n] == '0');
    suf1[n] = (s[n] == '1');
    for (i32 i = n - 1; i >= 1; i--) {
        suf0[i] = suf0[i + 1] + (s[i] == '0');
        suf1[i] = suf1[i + 1] + (s[i] == '1');
    }
    i32 ans01 = 0, ans10 = 0;
    for (i32 i = 1; i <= n; i++) {
        if (s[i] == '1') {
            ans10 += suf0[i];
        } else {
            ans01 += suf1[i];
        }
    }
    if (std::abs(ans01 - ans10) % 2 != 0) {
        std::cout << -1 << "\n";
    } else {
        std::cout << std::abs(ans01 - ans10) / 2 << "\n";
    }
}

int main() {
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
