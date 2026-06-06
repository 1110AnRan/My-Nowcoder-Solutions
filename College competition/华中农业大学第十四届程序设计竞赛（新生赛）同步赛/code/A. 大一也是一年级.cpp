#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int a, b;
    std::cin >> a >> b;
    if (a > b) {
        std::cout << ">\n";
    } else if (a == b) {
        std::cout << "=\n";
    } else {
        std::cout << "<\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    while (n--) {
        solve();
    }
    return 0;
}
