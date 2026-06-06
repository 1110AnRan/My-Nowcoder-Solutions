#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::string s;
    getline(std::cin, s);
    int p = s.find("English");
    int ans = 0;
    while (p != -1) {
        ans++;
        p = s.find("English", p + 1);
    }
    std::cout << ans << "\n";
    return 0;
}
