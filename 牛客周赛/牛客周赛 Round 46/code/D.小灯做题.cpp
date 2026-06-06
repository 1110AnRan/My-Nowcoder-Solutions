#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 a, b, c, k;
    std::cin >> a >> b >> c >> k;
    if (k == a or k == b or k == c) {
        std::cout << 0;
        return;
    }
    if (k >= 3) {
        std::cout << -1;
        return;
    }
    i64 cnt0 = 0, cnt1 = 0, cnt2 = 0;
    if (a == 0) {
        cnt0++;
    } else if (a == 1) {
        cnt1++;
    } else if (a == 2) {
        cnt2++;
    }
    if (b == 0) {
        cnt0++;
    } else if (b == 1) {
        cnt1++;
    } else if (b == 2) {
        cnt2++;
    }
    if (c == 0) {
        cnt0++;
    } else if (c == 1) {
        cnt1++;
    } else if (c == 2) {
        cnt2++;
    }
    if (k == 0) {
        std::cout << (cnt0 ? 0 : 1);
    } else if (k == 1) {
        if (cnt1) {
            std::cout << 0;
        } else {
            std::cout << (cnt0 ? 1 : 2);
        }
    } else if (k == 2) {
        if (cnt2) {
            std::cout << 0;
        } else {
            if (cnt0 and not cnt1) {
                std::cout << 2;
            } else if (not cnt0 and cnt1) {
                std::cout << 2;
            } else if (not cnt0 and not cnt1) {
                std::cout << 3;
            } else {
                std::cout << 1;
            }
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
        std::cout << "\n";
    }

    return 0;
}
