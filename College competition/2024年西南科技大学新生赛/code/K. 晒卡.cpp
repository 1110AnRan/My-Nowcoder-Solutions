#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;
    std::map<int, int> a1, b1;
    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        a1[a[i]] = 1;
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
        b1[b[i]] = 1;
    }
    std::vector<int> ans;
    for (auto [x, y] : a1) {
        if (b1.count(x)) {
            ans.push_back(x);
        }
    }
    std::cout << ans.size() << "\n";
    if (ans.size() > 0) {
        for (auto x : ans) {
            std::cout << x << " ";
        }
        std::cout << "\n";
    }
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
