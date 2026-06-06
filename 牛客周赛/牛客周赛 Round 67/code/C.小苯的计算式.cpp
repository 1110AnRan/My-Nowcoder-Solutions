#include <bits/stdc++.h>
using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n, c;
    std::cin >> n >> c;
    i32 ans = 0;
    for (i32 a = 0; a <= c; a++) {
        i32 b = c - a;
        if (std::to_string(a).size() + std::to_string(b).size() + 2 + std::to_string(c).size() == n) {
            ans++;
        }
    }
    std::cout << ans << "\n";
    return 0;
}
