#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::map<int, int> mp;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        mp[a[i]]++;
    }

    i64 ans = 0;
    int pre = 1E9;
    for (int i = 1; i <= m; i++) {
        if (mp.count(i) and mp[i] <= pre) {
            ans += mp[i];
            pre = mp[i];
        } else if (mp[i] > pre) {
            ans += pre;
        } else {
            break;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
