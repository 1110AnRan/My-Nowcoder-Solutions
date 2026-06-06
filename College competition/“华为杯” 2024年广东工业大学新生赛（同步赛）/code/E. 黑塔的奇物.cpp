#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        ans ^= i;
    }
    std::cout << ans << "\n";
    for (int i = 1; i <= n; i++) {
        int cur = i;
        for (int j = cur; j <= n; j++) {
            std::cout << j << " ";
        }
        for (int j = 1; j < cur; j++) {
            std::cout << j << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
