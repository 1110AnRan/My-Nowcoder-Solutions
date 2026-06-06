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
    std::string s;
    std::cin >> s;
    int p1 = s.find('e');
    int p2 = s.rfind('z');
    if (p1 < p2) {
        std::cout << "easy";
    } else {
        std::cout << "hard";
    }
    return 0;
}
