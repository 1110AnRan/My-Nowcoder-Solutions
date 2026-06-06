#include <bits/stdc++.h>

using i32 = int;

i32 dfs(i32 u, std::vector<i32>* sons, std::vector<i32>& coins) {
    i32 res = 0, max_v = 0;
    for (i32 son : sons[u]) {
        i32 v = dfs(son, sons, coins);
        max_v = std::max(max_v, v);
    }
    res = std::max(coins[u] - max_v, max_v);
    return res;
}

void solve() {
    i32 n, x;
    std::cin >> n;
    std::vector<i32> coins;
    coins.push_back(0);
    coins.push_back(0);
    for (int i = 2; i <= n; i++) {
        std::cin >> x;
        coins.push_back(x);
    }
    std::vector<i32> sons[n + 1];
    for (int i = 2; i <= n; i++) {
        std::cin >> x;
        sons[x].push_back(i);
    }
    std::cout << dfs(1, sons, coins) << "\n";
}

int main() {
    std::cin.tie(nullptr);
    i32 T;
    std::cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
