#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int ans = 0;
    if (a[0] % 10 == 6) {
        ans++;
    }
    a[0] %= 10;
    for (int i = 1; i < n; i++) {
        a[i] = (a[i - 1] % 10) * (a[i] % 10);
        if ((a[i] % 10) == 6) {
            ans++;
        }
        a[i] %= 10;
    }
    std::cout << ans << "\n";

    return 0;
}
