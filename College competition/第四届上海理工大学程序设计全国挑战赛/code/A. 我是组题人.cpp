#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    int cur = 1;
    std::vector<int> ans;
    while (cur <= n) {
        for (int i = 0; i < n; i++) {
            if (a[i] == cur) {
                ans.push_back(i + 1);
            }
        }
        cur++;
    }
    for (int i = 0; i < n; i++) {
        std::cout << ans[i] << " ";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    // std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
