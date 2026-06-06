#include <bits/stdc++.h>

using i64 = long long;

template<class T>
std::istream& operator>>(std::istream& is, std::vector<T>& v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<i64> a(n), b(n), c(n);
    std::cin >> a >> b >> c;
    constexpr i64 inf = std::numeric_limits<i64>::max() / 2;
    std::vector dp(n, std::vector<i64>(2, -inf));
    dp[0][0] = a[0];
    dp[0][1] = b[0];
    for (int i = 1; i < n; i++) {
        dp[i][0] = std::max(dp[i - 1][0] + a[i] + c[i - 1] + c[i], dp[i - 1][1] + a[i]);
        dp[i][1] = std::max(dp[i - 1][1] + b[i] + c[i - 1] + c[i], dp[i - 1][0] + b[i]);
    }
    std::cout << std::max(dp[n - 1][0], dp[n - 1][1]) << "\n";
    return 0;
}
