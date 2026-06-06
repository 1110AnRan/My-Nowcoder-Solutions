#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    std::string ans;
    while (n != 0) {
        if (n % 26 == 0) {
            ans += 'z';
            n /= 26;
            n--;
        } else {
            ans += (n % 26 - 1) + 'a';
            n /= 26;
        }
    }
    std::reverse(ans.begin(), ans.end());
    std::cout << ans;

    return 0;
}
