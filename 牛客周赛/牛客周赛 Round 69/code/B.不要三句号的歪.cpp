#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::string s;
    std::cin >> s;
    i32 p1 = s.find(',');
    i32 p2 = s.find(',', p1 + 1);
    i32 p3 = s.rfind(',');
    i64 t1 = std::atoll(s.substr(p1 + 1, p2 - p1 - 1).c_str());
    i64 t2 = std::atoll(s.substr(p3 + 1).c_str());
    std::cout << t2 - t1 - 1 << "\n";
    return 0;
}
