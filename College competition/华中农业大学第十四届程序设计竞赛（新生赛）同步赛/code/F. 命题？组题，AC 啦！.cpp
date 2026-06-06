#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    int ansmax = n, ansmin = 0;
    std::map<int, int> mp;
    for (int i = 0; i < n; i++) {
        if (mp.count(a[i])) {
            ansmin++;
            mp.clear();
        }
        mp[a[i]] = 1;
    }
    if (not mp.empty()) {
        ansmin++;
    }
    std::cout << ansmin << " " << ansmax << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
