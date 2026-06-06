#include <bits/stdc++.h>

void solve() {
    std::vector<int> a(4);
    for (int i = 0; i < 4; i++) {
        std::cin >> a[i];
    }
    if (a[1] == a[2]) {
        if (a[0] != a[1] and a[3] != a[1] and a[0] != a[3]) {
            std::cout << "Yes\n";
        } else {
            std::cout << "No\n";
        }
    } else {
        std::cout << "No\n";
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
