#include <bits/stdc++.h>

const int MAXN = 1e5 + 10;
int n, m, sum, w[MAXN], dp[MAXN];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cin >> w[i];
        sum += w[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = sum / 2; j >= w[i]; j--) {
            dp[j] = std::max(dp[j], dp[j - w[i]] + w[i]);
        }
    }
    std::cout << dp[sum / 2] << ' ' << sum - dp[sum / 2] << "\n";
    return 0;
}
