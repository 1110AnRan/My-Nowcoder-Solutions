#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 k, n;
    std::cin >> k >> n;
    while (n--) {
        i64 x;
        std::cin >> x;
        if (k == 1) {
            std::cout << x - 1 << "\n";
            continue;
        }
        __int128 sum = 1, num = 1;
        for (int i = 0;; ++i) {
            if (sum >= x) {
                std::cout << i << "\n";
                break;
            }
            num *= k;
            sum += num;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
