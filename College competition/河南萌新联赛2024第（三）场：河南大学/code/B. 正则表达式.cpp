#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n;
    std::cin >> n;
    i32 ans = 0;
    for (i32 i = 0; i < n; i++) {
        std::string s;
        std::cin >> s;
        i32 p = s.find('.');
        std::string temp = s.substr(0, p);
        i32 t = std::stoi(temp);
        if (not (t >= 0 and t <= 255)) {
            ans++;
            continue;
        }
        i32 pre = p + 1;
        p = s.find('.', pre);
        temp = s.substr(pre, p - pre);
        t = std::stoi(temp);
        if (not (t >= 0 and t <= 255)) {
            ans++;
            continue;
        }
        pre = p + 1;
        p = s.find('.', pre);
        temp = s.substr(pre, p - pre);
        t = std::stoi(temp);
        if (not (t >= 0 and t <= 255)) {
            ans++;
            continue;
        }
        pre = p + 1;
        temp = s.substr(pre, s.size() - pre);
        t = std::stoi(temp);
        if (not (t >= 0 and t <= 255)) {
            ans++;
            continue;
        }
    }
    std::cout << n - ans << "\n";

    return 0;
}
