#include <bits/stdc++.h>

using i32 = int;

int main() {
    i32 n, x, y;
    std::cin >> n >> x >> y;
    std::vector<i32> a(n);
    for (i32 i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());

    i32 pre = 0, ans = 0, p = 0;
    i32 i = -1;
    while (i + 1 < n) {
        p = i;
        i32 end = pre + x;
        while (i + 1 < n and a[i + 1] <= end) {
            pre = a[i + 1];
            end = a[i + 1] + x;
            i++;
        }
        end = pre + y;
        if (i + 1 < n and a[i + 1] <= end) {
            pre = a[i + 1];
            i++;
            ans++;
        }
        if (i == p) {
            std::cout << -1 << "\n";
            return 0;
        }
    }
    if (i == n - 1) {
        std::cout << ans << "\n";
    }
    return 0;
}
