#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<int>> r(n), c(n);
    for (int i = 0; i < m; i++) {
        int x, y;
        std::cin >> x >> y;
        x--;
        y--;
        r[x].push_back(y);
        c[y].push_back(x);
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (r[i].size() >= 2) {
            ans = std::max(ans, *std::max_element(r[i].begin(), r[i].end()) - *std::min_element(r[i].begin(), r[i].end()));
        }
    }
    for (int i = 0; i < n; i++) {
        if (c[i].size() >= 2) {
            ans = std::max(ans, *std::max_element(c[i].begin(), c[i].end()) - *std::min_element(c[i].begin(), c[i].end()));
        }
    }
    std::cout << ans;
    return 0;
}
