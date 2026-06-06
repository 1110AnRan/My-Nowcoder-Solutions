#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int mod = 998244353;

void solve() {
    int n, m, x, y;
    std::string s;
    std::set<std::pair<int, int>> bad;
    std::cin >> n >> m >> x >> y;
    std::cin >> s;
    for (int i = 0; i < m; i++) {
        int a, b;
        std::cin >> a >> b;
        bad.insert({a, b});
    }
    int tx = x, ty = y;
    std::vector<std::vector<int>> dp(105, std::vector<int>(2, 0));
    dp[0][0] = 1;
    if (s[0] == 'L') {
        if (bad.find({tx - 1, ty}) == bad.end()) {
            dp[0][1] = 1;
            tx -= 1;
        } else {
            dp[0][1] = 2;
        }
    } else if (s[0] == 'R') {
        if (bad.find({tx + 1, ty}) == bad.end()) {
            dp[0][1] = 1;
            tx += 1;
        } else {
            dp[0][1] = 2;
        }
    } else if (s[0] == 'U') {
        if (bad.find({tx, ty + 1}) == bad.end()) {
            dp[0][1] = 1;
            ty += 1;
        } else {
            dp[0][1] = 2;
        }
    } else if (s[0] == 'D') {
        if (bad.find({tx, ty - 1}) == bad.end()) {
            dp[0][1] = 1;
            ty -= 1;
        } else {
            dp[0][1] = 2;
        }
    }
    for (int i = 1; i < n; i++) {
        if (s[i] == 'L') {
            if (bad.find({tx - 1, ty}) == bad.end()) {
                if (tx - 1 == x and ty == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][1] %= mod;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
                dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                tx -= 1;
            } else {
                if (tx == x and ty == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
            }
        } else if (s[i] == 'R') {
            if (bad.find({tx + 1, ty}) == bad.end()) {
                if (tx + 1 == x and ty == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
                dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                tx += 1;
            } else {
                if (tx == x and ty == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
            }
        } else if (s[i] == 'U') {
            if (bad.find({tx, ty + 1}) == bad.end()) {
                if (tx == x and ty + 1 == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
                dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                ty += 1;
            } else {
                if (tx == x and ty == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
            }
        } else if (s[i] == 'D') {
            if (bad.find({tx, ty - 1}) == bad.end()) {
                if (tx == x and ty - 1 == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
                dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                ty -= 1;
            } else {
                if (tx == x and ty == y) {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                } else {
                    dp[i][1] %= std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
                    dp[i][0] %= std::max(dp[i - 1][0], dp[i - 1][1]);
                }
            }
        }
    }
    std::cout << std::max(dp[n - 1][0], dp[n - 1][1]) % mod << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
