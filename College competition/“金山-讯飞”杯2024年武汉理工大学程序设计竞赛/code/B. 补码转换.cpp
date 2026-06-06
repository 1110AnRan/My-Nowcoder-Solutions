#include<bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    std::string s;
    std::cin >> s;
    if (s[0] == '0') {
        std::cout << s;
    } else {
        int idx = -1;
        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] == '1') {
                idx = i;
                break;
            }
        }
        if (idx == 0) {
            s = "00000000000000000000000000000000";
        } else {
            for (int i = 1; i <= idx - 1; i++) {
                if (s[i] == '0') {
                    s[i] = '1';
                } else {
                    s[i] = '0';
                }
            }
        }
        std::cout << s << "\n";
    }

    return 0;
}
