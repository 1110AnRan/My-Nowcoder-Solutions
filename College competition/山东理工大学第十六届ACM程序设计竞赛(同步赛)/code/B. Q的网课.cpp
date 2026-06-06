#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    std::unordered_map<std::string, int> mp;
    int n;
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::string s;
        int m;
        std::cin >> s >> m;
        mp[s] = m;
    }
    int w;
    std::cin >> w;
    for (int i = 0; i < w; i++) {
        std::string s;
        std::cin >> s;
        if (mp[s] > 0) {
            mp[s]--;
        }
    }
    int cnt = 0;
    for (auto& [k, v] : mp) {
        if (v == 0) {
            cnt++;
        }
    }
    std::cout << cnt << "\n";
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
