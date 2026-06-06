#include <bits/stdc++.h>

void solve() {
    int x;
    std::cin >> x;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            std::cout << "No\n";
            return;
        }
    }
    std::cout << "Yes\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
}
