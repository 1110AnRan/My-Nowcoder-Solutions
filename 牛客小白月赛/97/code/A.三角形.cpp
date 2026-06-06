#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::map<int, int> mp;
    for (int i = 0; i < n; i++) {
        int m;
        std::cin >> m;
        mp[m]++;
    }
    for (auto x : mp) {
        if (x.second >= 3) {
            std::cout << "YES\n";
            return 0;
        }
    }
    std::cout << "NO\n";

    return 0;
}
