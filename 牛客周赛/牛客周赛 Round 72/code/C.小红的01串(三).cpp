#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 a, b, k;
    std::cin >> a >> b >> k;
    if (a > 0 and b > 0 and k == 0) {
        std::cout << -1 << "\n";
        return;
    }
    if (a == 0) {
        if (k != 0) {
            std::cout << -1 << "\n";
            return;
        } else {
            std::cout << std::string(b, '1') << "\n";
            return;
        }
    }
    if (b == 0) {
        if (k != 0) {
            std::cout << -1 << "\n";
            return;
        } else {
            std::cout << std::string(a, '0') << "\n";
            return;
        }
    }
    std::string ans;
    int swaped = 0;
    if (a > b) {
        swaped = 1;
        std::swap(a, b);
    }
    for (int i = 1; i <= k; i++) {
        ans += '0' + i % 2;
        if (i % 2) {
            b--;
        } else {
            a--;
        }
        if (a < 0 or b < 0) {
            std::cout << -1 << "\n";
            return;
        }
    }
    if (k % 2) {
        for (int i = 1; i <= b; i++) {
            ans += '1';
        }
        if (a == 0) {
            std::cout << -1 << "\n";
            return;
        }
        for (int i = 1; i <= a; i++) {
            ans += '0';
        }
    } else {
        for (int i = 1; i <= a; i++) {
            ans += '0';
        }
        if (b == 0) {
            std::cout << -1 << "\n";
            return;
        }
        for (int i = 1; i <= b; i++) {
            ans += '1';
        }
    }
    if (swaped) {
        for (char &c : ans) {
            c = '0' + '1' - c;
        }
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
