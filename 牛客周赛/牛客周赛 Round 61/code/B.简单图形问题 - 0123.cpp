#include <bits/stdc++.h>
using i32 = int;
using i64 = long long;

std::map<i64, i32> p;

void init() {
    for (i64 i = 1; i * i <= 1E9; i++) {
        p[i * i] = 1;
    }
}

void solve() {
    i32 s;
    std::cin >> s;
    if (p[s] == 1) {
        std::cout << 0 << "\n";
    } else {
        std::cout << 3 << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    init();
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
