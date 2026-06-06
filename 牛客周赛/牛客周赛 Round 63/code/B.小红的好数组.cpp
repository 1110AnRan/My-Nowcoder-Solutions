#include <bits/stdc++.h>
using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n, k;
    std::cin >> n >> k;
    std::vector<i32> a(n + 1);
    for (i32 i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    i32 ans = 0;
    for (i32 i = 1; i <= n - k + 1; i++) {
        i32 l = i, r = i + k - 1;
        i32 cnt = 0;
        while (l <= r) {
            if (a[l] != a[r]) {
                ++cnt;
            }
            l++;
            r--;
        }
        if (cnt == 1) {
            ans++;
        }
    }
    std::cout << ans << "\n";
    return 0;
}
