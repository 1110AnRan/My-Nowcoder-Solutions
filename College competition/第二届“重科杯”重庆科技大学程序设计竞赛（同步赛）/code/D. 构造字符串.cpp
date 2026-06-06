#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int x, y;
    std::cin >> x >> y;
    std::string t1 = "cqust", t2 = "tsuqc";
    std::string t3 = "qust", t4 = "suqc";
    if (x > y) {
        std::cout << t1;
        for (int i = 0; i < y; i++) {
            std::cout << t4 << t3;
        }
        for (int i = 0; i < x - y - 1; i++) {
            std::cout << t1;
        }
        std::cout << "\n";
    } else {
        std::cout << t2;
        for (int i = 0; i < x; i++) {
            std::cout << t3 << t4;
        }
        for (int i = 0; i < y - x - 1; i++) {
            std::cout << t2;
        }
        std::cout << "\n";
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
