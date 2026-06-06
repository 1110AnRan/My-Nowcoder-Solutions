#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> v[i];
    }
    int cnt = 0;
    int t = n;
    while (t) {
        cnt++;
        t /= 2;
    }

    int ans = 0;
    for (int i = 0; i < cnt; i++) {
        ans += (1 << i);
    }
    std::cout << 1LL * ans * n << "\n";
    return 0;
}
