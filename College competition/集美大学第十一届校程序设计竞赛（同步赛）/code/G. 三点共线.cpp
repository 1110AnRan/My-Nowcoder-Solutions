#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<std::pair<i64, i64>> p(n);
    for (int i = 0; i < n; i++) {
        std::cin >> p[i].first >> p[i].second;
    }
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if ((p[k].second - p[j].second) * (p[j].first - p[i].first) - (p[j].second - p[i].second) * (p[k].first - p[j].first) == 0) {
                    std::cout << "Yes\n";
                    return 0;
                }
            }
        }
    }
    std::cout << "No\n";

    return 0;
}
