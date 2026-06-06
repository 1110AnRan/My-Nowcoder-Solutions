#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::cin.tie(nullptr);

    i32 n;
    std::cin >> n;
    i32 ans = 0;
    for (i32 i = 1; i <= n; i++) {
        std::string s;
        std::cin >> s;
        if (s[0] == 'M' and s[1] == 'c') {
            ans++;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
