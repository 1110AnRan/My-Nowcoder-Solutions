#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<std::array<i64, 3>> ans(n);
    for (int i = 0; i < n; i++) {
        i64 t, h;
        std::cin >> t >> h;
        ans[i] = {t, h, i + 1};
    }
    std::sort(ans.begin(), ans.end(), [&](std::array<i64, 3> p1, std::array<i64, 3> p2) {
        if (p1[0] * p2[1] == p1[1] * p2[0]) {
            return p1[2] < p2[2];
        }
        return p1[0] * p2[1] < p1[1] * p2[0];
    });
    for (int i = 0; i < n; i++) {
        std::cout << ans[i][2] << " ";
    }
    return 0;
}
