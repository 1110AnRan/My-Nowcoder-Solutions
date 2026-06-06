#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int n;
    std::cin >> n;
    if (n % 2 == 0) {
        std::cout << "no one\n";
    } else {
        if ((n + 1) % 4 == 0) {
            std::cout << 0 << "\n";
        } else {
            std::cout << 1 << "\n";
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
