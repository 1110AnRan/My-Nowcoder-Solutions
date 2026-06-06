#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<std::pair<i64, char>> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i].first >> a[i].second;
    }
    int t;
    std::cin >> t;
    std::string s;
    std::cin >> s;
    i64 ans = 0;
    if (t == 1) {
        for (int i = 0; i < n; i++) {
            if (a[i].second == s[0]) {
                ans += a[i].first;
            }
        }
    } else {
        for (int i = 0; i < n - 1; i++) {
            if (s[0] == s[1]) {
                if (a[i].second == s[0]) {
                    ans += a[i].first - 1;
                }
                if (a[i].second == s[0] and a[i + 1].second == s[1]) {
                    ans++;
                }
            } else {
                if (a[i].second == s[0] and a[i + 1].second == s[1]) {
                    ans++;
                }
            }
        }
    }
    std::cout << ans;
    return 0;
}
