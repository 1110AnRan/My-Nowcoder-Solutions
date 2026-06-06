#include <bits/stdc++.h>
using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    for (i32 i = n; i >= 1; i--) {
        std::cout << i << " ";
    }
    std::cout << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
