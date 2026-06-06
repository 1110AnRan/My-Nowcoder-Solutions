#include <bits/stdc++.h>
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, t, r;
    std::cin >> n >> t >> r;
    std::vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> v[i];
    }

    i64 sum = 0;
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        sum += v[i];
        if (sum >= t) {
            sum = t;
        }
        sum -= r;
        if (sum < 0) {
            ans++;
            sum = 0;
        }
    }
    std::cout << ans << "\n";
    return 0;
}
