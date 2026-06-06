#include<bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr i64 inf = (i64)1e17;

void find(int x, i64 y, const std::vector<i64>& su, const std::vector<std::vector<int>>& b) {
    if (su[x] == y) {
        std::cout << x << "\n";
        return;
    }
    i64 sum = 0;
    for (size_t i = 0; i < b[x].size(); i++) {
        if (sum < y and y <= su[b[x][i]] + sum) {
            find(b[x][i], y - sum, su, b);
            return;
        }
        sum += su[b[x][i]];
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int n;
    std::cin >> n;
    std::vector<i64> su(n + 1);
    std::vector<std::vector<int>> b(n + 1);
    for (int i = 1; i <= n; i++) {
        int k;
        std::cin >> k;
        su[i] = 1;
        for (int j = 0; j < k; j++) {
            int a2;
            std::cin >> a2;
            su[i] += su[a2];
            su[i] = std::min(su[i], inf);
            b[i].push_back(a2);
        }
    }
    i64 m;
    std::cin >> m;
    find(n, m, su, b);

    return 0;
}
