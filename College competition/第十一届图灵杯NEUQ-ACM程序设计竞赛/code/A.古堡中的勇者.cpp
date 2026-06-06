#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::cin.tie(nullptr);
    int a, b, c;
    std::cin >> a >> b >> c;
    int n;
    std::cin >> n;
    i64 ans = 0;
    for (int i = 1; i <= n; i++) {
        int x;
        std::cin >> x;
        if (x > b and x < c) {
            ++ans;
        }
    }
    std::cout << ans << "\n";
    return 0;
}
