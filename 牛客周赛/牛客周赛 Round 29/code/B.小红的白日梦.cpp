#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string ch1, ch2;
    std::cin >> ch1 >> ch2;

    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (ch2[i] == 'Y') {
            if (ch1[i] == 'N') {
                ans += 2;
            } else {
                ans += 3;
            }
        } else {
            if (ch1[i] == 'Y') {
                ans += 2;
            }
        }
    }
    std::cout << ans;

    return 0;
}
