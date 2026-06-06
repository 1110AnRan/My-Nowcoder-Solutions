#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<bool> vis(n + 1);
    std::vector<int> v1;
    for (int i = 1; i <= n; i++) {
        int m;
        std::cin >> m;
        if (m >= 1 and m <= n and not vis[m]) {
            vis[m] = true;
        } else {
            v1.push_back(i);
        }
    }
    std::vector<int> v2;
    for (int i = 1; i <= n; i++) {
        if (not vis[i]) {
            v2.push_back(i);
        }
    }
    std::cout << v1.size() << "\n";
    for (int i = 0; i < int(v1.size()); i++) {
        std::cout << v1[i] << " " << v2[i] << "\n";
    }

    return 0;
}
