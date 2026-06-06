#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    int x, y, z;
    std::cin >> x >> y >> z;

    int ans = 0;
    while (y and not s.empty()) {
        int f = 0;
        for (int i = 0; i < int(s.size()) - 1; i++) {
            if (s[i] == '0' and s[i + 1] == '1') {
                y--;
                ans++;
                s.erase(i, 2);
                f = 1;
                break;
            }
        }
        if (not f) {
            break;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
