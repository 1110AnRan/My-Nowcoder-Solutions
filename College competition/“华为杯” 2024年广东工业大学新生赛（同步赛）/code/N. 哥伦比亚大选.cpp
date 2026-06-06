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
    int mx = 0;
    std::string ans;
    for (int i = 0; i < n; i++) {
        std::string s;
        int b;
        std::cin >> s >> b;
        if (b > mx) {
            mx = b;
            ans = s;
        }
    }
    std::cout << ans;

    return 0;
}
