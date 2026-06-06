#include <bits/stdc++.h>
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    std::vector<i64> a(n);
    i64 s = 0;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        s ^= a[i];
    }

    i64 ans = 0;
    for (int i = 0; i < n; i++) {
        i64 mx1 = a[i] + (n / (i + 1));
        i64 mx2 = a[i] * (n / (i + 1));
        i64 op1 = s ^ a[i], op2 = s ^ a[i];
        i64 sum = a[i];
        for (int j = 30; j >= 0; j--) {
            if (not (op1 >> j & 1)) {
                if (sum + (1LL << j) <= mx1) {
                    sum += 1LL << j;
                    op1 ^= 1LL << j;
                }
            }
        }
        ans = std::max(ans, op1);
        for (int j = 1; j <= n / (i + 1); j++) {
            ans = std::max(ans, op2 ^ (a[i] * j));
        }
    }
    std::cout << ans << "\n";

    return 0;
}
