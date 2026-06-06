#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::map<i64, int> mp;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        mp[a[i]]++;
    }
    if (mp[0] >= 2) {
        std::cout << "NO\n";
        return 0;
    }
    for (auto [x, y] : mp) {
        if (y >= 3) {
            std::cout << "NO\n";
            return 0;
        }
    }
    std::sort(a.begin(), a.end());
    std::cout << "YES\n";
    for (int i = 0; i < n; i++) {
        std::cout << a[i] << " \n"[i == n - 1];
    }

    return 0;
}
