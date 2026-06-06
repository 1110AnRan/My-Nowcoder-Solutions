#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<std::array<int, 2>> a(k);
    std::map<std::pair<int, int>, int> mp;
    for (int i = 0; i < k; i++) {
        std::cin >> a[i][0] >> a[i][1];
        mp[{a[i][0], a[i][1]}] = 1;
    }
    int ansr = 0, ansc = 0, min = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (mp.count(std::make_pair(i, j))) {
                continue;
            }
            int curmin = 1e9;
            for (int l = 0; l < k; l++) {
                curmin = std::min(curmin, std::abs(i - a[l][0]) + std::abs(j - a[l][1]));
            }
            if (curmin > min) {
                min = curmin;
                ansr = i;
                ansc = j;
            }
        }
    }
    std::cout << min << "\n";
    std::cout << ansr << " " << ansc << "\n";
    return 0;
}
