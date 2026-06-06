#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int ans = 0;
    int n = s.size();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n - i; j++) {
            std::string temp = s.substr(i, j);
            for (int k = 0; k < int(temp.size()) / 2; k++) {
                if (temp[k] != temp[temp.size() - k - 1]) {
                    ans++;
                }
            }
        }
    }
    std::cout << ans << "\n";
    return 0;
}
