#include <bis/stdc++.h>

using i64 = long long;

int main() {

    std::string a, b;
    std::cin >> a >> b;
    int n = a.size(), m = b.size();

    std::vector<i64> dp(m + 1, 0);
    dp[0] = 1;
    for (char ch : a) {
        for (int j = m; j >= 1; j--) {
            if (ch == b[j - 1]) {
                dp[j] += dp[j - 1];
                dp[j] %= 998244353;
            }
        }
    }
    std::cout << dp[m];


    return 0;
}