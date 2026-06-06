#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    if (k > n / 2) {
        std::cout << "No\n";
    } else {
        std::cout << "Yes\n";
        std::vector<int> ans;
        if (n & 1) {
            for (int i = n / 2 + 1; i >= 2; i--) {
                ans.push_back(i);
                ans.push_back(i + n / 2);
            }
            ans.push_back(1);
        } else {
            for (int i = n / 2; i >= 1; i--) {
                ans.push_back(i);
                ans.push_back(i + n / 2);
            }
        }
        for (int i = 0; i < n; i++) {
            std::cout << ans[i] << " \n"[i == n - 1];
        }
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
