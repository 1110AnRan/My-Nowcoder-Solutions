#include <bits/stdc++.h>
using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    for (i32 i = 0; i < n; i++) {
        if (s[i] >= 'a' and s[i] <= 'z') {
            std::cout << s[i];
        }
    }
    for (i32 i = 0; i < n; i++) {
        if (s[i] >= '0' and s[i] <= '9') {
            std::cout << s[i];
        }
    }
    for (i32 i = 0; i < n; i++) {
        if (s[i] >= 'A' and s[i] <= 'Z') {
            std::cout << s[i];
        }
    }
    std::cout << "\n";
    return 0;
}
