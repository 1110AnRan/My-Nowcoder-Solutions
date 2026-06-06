#include <bits/stdc++.h>

void solve() {
    int n, k;
    std::cin >> n >> k;
    while (k >= n) {
        if (k == n) {
            std::cout << "Bob\n";
            return;
        }
        k -= (k / 2 + 1);
    }
    std::cout << "Alice\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
