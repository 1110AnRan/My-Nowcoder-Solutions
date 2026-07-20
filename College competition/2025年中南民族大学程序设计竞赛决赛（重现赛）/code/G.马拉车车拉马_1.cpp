#include <bits/stdc++.h>

using i64 = long long;

int main() {

    std::string s;
    std::cin >> s;
    int l = 0, r = s.size() - 1;
    while (l <= r) {
        if (s[l] != s[r]) {
            std::cout << "NO\n";
            return 0;
        }
        l++;
        r--;
    }
    std::cout << "YES\n";

    return 0;
}