#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k;
    std::cin >> n >> k;
    if (k == 0) {
        if (n <= 2) {
            std::cout << -1;
        } else {
            for (int i = 1; i <= n; i++) {
                std::cout << i << " " << i << " ";
            }
        }
    } else if (k == 1) {
        if (n == 1) {
            std::cout << -1;
        } else {
            std::vector<int> ans;
            ans.push_back(1);
            for (int i = 1; i <= n; i++) {
                ans.push_back(i);
            }
            ans.push_back(n);
            for (int i = 2; i < n; i++) {
                ans.push_back(i);
            }
            for (auto x : ans) {
                std::cout << x << " ";
            }
        }
    } else {
        std::vector<int> ans;
        for (int i = 1; i <= n; i++) {
            ans.push_back(i);
        }
        for (int i = 1; i <= k - 2; i++) {
            ans.push_back(i);
        }
        for (int i = n; i > k - 2 and i; i--) {
            ans.push_back(i);
        }
        for (auto x : ans) {
            std::cout << x << " ";
        }
    }
    return 0;
}
