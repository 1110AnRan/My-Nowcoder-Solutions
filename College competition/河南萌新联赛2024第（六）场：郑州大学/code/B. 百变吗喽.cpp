#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s, t;
    std::cin >> s >> t;
    i32 sn = s.size(), tn = t.size();
    i32 sr = sn - 1, sl = 0;
    i32 tr = tn - 1, tl = 0;
    while (s[sr] == t[tr]) {
        sr--;
        tr--;
    }
    while (s[sl] == t[tl]) {
        sl++;
        tl++;
    }
    if (tl == tr) {
        if (tl == 0) {
            std::cout << 1 << "\n";
            std::cout << 0 << " " << t[tl] << "\n";
        } else if (tl == tn - 1) {
            std::cout << 1 << "\n";
            std::cout << sn - 1 << " " << t[tl] << "\n";
        } else {
            if (s[tl] == t[tl]) {
                std::cout << 2 << "\n";
                std::cout << tl - 1 << " " << t[tl] << "\n";
                std::cout << tl << " " << t[tl] << "\n";
            } else {
                std::cout << 1 << "\n";
                std::cout << tl - 1 << " " << t[tl] << "\n";
            }
        }
    } else {
        std::cout << 0 << "\n";
    }

    return 0;
}
