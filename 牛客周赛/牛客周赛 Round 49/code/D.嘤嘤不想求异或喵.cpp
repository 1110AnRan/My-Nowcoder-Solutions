#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 l, r;
    std::cin >> l >> r;
    i64 g = (r - l + 1) % 4;
    i64 ans = 0;
    if (g == 0) {
        if (l % 2 == 0) {
            ans = 0;
        } else {
            if (l % 4 == 1) {
                ans = l ^ (l + 1) ^ (l + 2) ^ r;
            } else {
                ans = l ^ r ^ (r - 1) ^ (r - 2);
            }
        }
    } else if (g == 1) {
        if (l % 2 == 0) {
            ans = r;
        } else {
            ans = l;
        }
    } else if (g == 2) {
        if (l % 2 == 0) {
            ans = r ^ (r - 1);
        } else {
            ans = l ^ r;
        }
    } else if (g == 3) {
        if (l % 2 == 0) {
            ans = r ^ (r - 1) ^ (r - 2);
        } else {
            ans = l ^ r ^ (r - 1);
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
