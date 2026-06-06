#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<std::string> s(m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            char ch;
            std::cin >> ch;
            s[j] += ch;
        }
    }
    std::map<std::string, int> mp;
    int ans = 0;
    for (int i = 0; i < m; i++) {
        mp[s[i]]++;
        ans = std::max(ans, mp[s[i]]);
    }
    std::cout << ans << "\n";

    return 0;
}
