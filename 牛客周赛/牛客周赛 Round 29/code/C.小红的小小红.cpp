#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    if (s.find("xiaohong") != std::string::npos) {
        std::cout << s;
    } else {
        int pos1 = s.find("xiao");
        int pos2 = s.find("hong");
        std::string temp1 = s.substr(pos1, 4);
        s.insert(pos2, temp1);
        s.erase(pos1, 4);
        std::cout << s;
    }

    return 0;
}
