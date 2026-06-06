#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::map<char, char> mp;
    mp['4'] = 'a';
    mp['6'] = 'b';
    mp['3'] = 'e';
    mp['1'] = 'l';
    mp['0'] = 'o';
    mp['5'] = 's';
    mp['7'] = 't';
    mp['2'] = 'z';
    mp['9'] = 'g';
    std::string s;
    std::getline(std::cin, s);
    for (int i = 0; i < (int)s.size(); i++) {
        if (mp.count(s[i])) {
            std::cout << mp[s[i]];
        } else {
            std::cout << s[i];
        }
    }
    std::cout << "\n";
    return 0;
}
