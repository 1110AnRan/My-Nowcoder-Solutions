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
    while (n > 0) {
        if (n > 2) {
            if (n & 1) {
                n--;
                ans++;
            } else {
                n /= 2;
                ans++;
            }
        } else {
            ans++;
            n = 0;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
