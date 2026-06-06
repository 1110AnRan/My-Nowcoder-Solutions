#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n;
    std::cin >> n;
    i32 cur = 1;
    for (i32 i = 1; i <= n; i++) {
        i32 m;
        std::cin >> m;
        if (m == 1) {
            if (cur == 1) {
                cur = 0;
            } else {
                cur = 1;
            }
        }
    }
    if (cur == 1) {
        std::cout << "zzy";
    } else {
        std::cout << "miao";
    }
    return 0;
}
