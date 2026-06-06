#include <bits/stdc++.h>

using i64 = long long;

template <class Ty, const i64 logn>
struct RMQ {
    using i64 = long long;
    std::vector<std::array<Ty, logn>> info1;
    std::vector<std::array<Ty, logn>> info2;

    RMQ(const std::vector<Ty>& A) {
        init(A);
    }

    void init(const std::vector<Ty>& A) {
        i64 n = A.size() - 1;
        info1.assign(A.size(), std::array<Ty, logn>{});
        info2.assign(A.size(), std::array<Ty, logn>{});
        for (int i = 1; i <= n; ++i) {
            info1[i][0] = A[i];
            info2[i][0] = A[i];
        }
        for (int j = 1; j <= logn; ++j) {
            for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
                info1[i][j] = merge1(info1[i][j - 1], info1[i + (1 << j - 1)][j - 1]);
                info2[i][j] = merge2(info2[i][j - 1], info2[i + (1 << j - 1)][j - 1]);
            }
        }
    }
    Ty QueryMax(i64 l, i64 r) {
        if (l > r) {
            std::swap(l, r);
        }
        i64 j = std::__lg(r - l + 1);
        return merge1(info1[l][j], info1[r - (1 << j) + 1][j]);
    };
    Ty QueryMin(i64 l, i64 r) {
        if (l > r) {
            std::swap(l, r);
        }
        i64 j = std::__lg(r - l + 1);
        return merge2(info2[l][j], info2[r - (1 << j) + 1][j]);
    }
    constexpr Ty merge1(const Ty& a, const Ty& b) {
        return std::max(a, b);
    }
    constexpr Ty merge2(const Ty& a, const Ty& b) {
        return std::min(a, b);
    }
};

const int N = std::__lg(100000) + 1;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    RMQ<int, N> rmq(a);

    std::vector<i64> dp(n + 1);

    for (int i = 2; i <= n; i++) {
        int x = rmq.QueryMax(1, i - 1);
        if (a[i] == x) {
            dp[i] = dp[i - 1];
        } else if (a[i] > x) {
            dp[i] = dp[i - 1] + a[i] - x;
        } else {
            if (a[i] > a[i - 1]) {
                dp[i] = dp[i - 1];
            } else if (a[i] == a[i - 1]) {
                dp[i] = dp[i - 1];
            } else {
                dp[i] = dp[i - 1] + a[i - 1] - a[i];
            }
        }
    }

    std::cout << dp[n] << "\n";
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
