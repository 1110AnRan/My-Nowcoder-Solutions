#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n, m;
    std::cin >> n >> m;
    std::set<i32> s;
    for (int i = 1; i <= n * m; i++) {
        i32 k;
        std::cin >> k;
        s.insert(k);
    }
    std::cout << s.size() << "\n";
}

int main() {
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
