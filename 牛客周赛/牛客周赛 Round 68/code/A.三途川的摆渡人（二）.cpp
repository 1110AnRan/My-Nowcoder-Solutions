#include <bits/stdc++.h>
using i32 = int;

template<class T>
std::istream &operator>>(std::istream &is, std::vector<T> &v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    std::cout << std::count(s.begin(), s.end(), '0') << "\n";
    return 0;
}
