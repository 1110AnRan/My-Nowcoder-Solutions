#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;

    i64 ans = 0;
    int l = 0, r = int(s.size()) - 1;
    while (l <= r) {
        if (s[l] != s[r]) {
            if (s[l] > s[r]) {
                std::swap(s[l], s[r]);
            }
            int c1 = s[l] - 'a';
            int c2 = s[r] - 'a';
            int c3 = 'z' - s[l];
            int c4 = 'z' - s[r];
            ans += std::min(std::abs(c1 - c2), c4 + c1);
        }
        l++;
        r--;
    }
    std::cout << ans << "\n";

    return 0;
}
