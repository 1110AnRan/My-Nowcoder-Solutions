#include <bits/stdc++.h>

using i64 = long long;

constexpr int inf = 1E9;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::queue<int> q;
    std::vector<int> d(n, inf);
    d[0] = 0;
    q.push(0);
    while (not q.empty()) {
        int u = q.front();
        q.pop();
        for (int j = 0; j < n; j++) {
            if (u == j) {
                continue;
            }
            if (a[u] % std::abs(u - j) == 0) {
                if (d[j] > d[u] + 1) {
                    d[j] = d[u] + 1;
                    q.push(j);
                }
            }
        }
    }
    std::cout << d[n - 1] << "\n";

    return 0;
}
