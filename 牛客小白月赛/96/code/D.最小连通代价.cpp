#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, A, B;
    std::cin >> n >> A >> B;
    std::vector<i64> a(n + 1);
    std::vector<i64> b(2, 0);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        b[a[i] & 1]++;
    }
    i64 ans = 0;
    if (A <= 0 and B <= 0) {
        ans = A * (b[0] * (b[0] - 1) / 2 + b[1] * (b[1] - 1) / 2) + B * b[0] * b[1];
    } else if (A <= 0) {
        ans = A * (b[0] * (b[0] - 1) / 2 + b[1] + (b[1] - 1) / 2);
        if (b[0] and b[1]) {
            ans += B;
        }
    } else if (B <= 0) {
        ans = B * b[0] * b[1];
        if (not b[0] or not b[1]) {
            ans = A * (std::max(b[0], b[1]) - 1);
        }
    } else {
        if (b[0] and b[1]) {
            if (B <= A) {
                ans = B * (n - 1);
            } else {
                ans = A * (n - 2) + B;
            }
        } else {
            ans = A * (n - 1);
        }
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
