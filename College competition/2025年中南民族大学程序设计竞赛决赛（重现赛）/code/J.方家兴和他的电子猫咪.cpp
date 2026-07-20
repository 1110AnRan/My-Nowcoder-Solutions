#include <bits/stdc++.h>

using i64 = long long;

int main() {

    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<i64>> S(n + 1, std::vector<i64>(m + 1, 0));
    S[0][0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= std::min(i, m); j++) {
            S[i][j] = S[i - 1][j - 1] + j * S[i - 1][j];
        }
    }
    std::cout << S[n][m];

    return 0;
}