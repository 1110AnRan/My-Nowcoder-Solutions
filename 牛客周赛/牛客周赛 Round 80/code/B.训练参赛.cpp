#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(2 * n);
    for (auto &x : a) {
        std::cin >> x;
    }
    std::sort(a.begin(), a.end());
    i64 ans = 0;
    for (int i = 1; i < 2 * n; i += 2) {
        ans += a[i] - a[i - 1];
    }
    std::cout << ans << "\n";

    return 0;
}
