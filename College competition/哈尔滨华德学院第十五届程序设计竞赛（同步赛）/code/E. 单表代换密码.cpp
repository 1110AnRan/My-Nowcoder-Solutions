#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    std::set<char> st;
    std::map<char, char> to, from;
    std::string t1 = "encryption", t2 = "decryption";

    std::string s;
    std::getline(std::cin, s);
    for (int i = 0; i < (int)s.size(); i++) {
        s[i] = std::toupper(s[i]);
    }
    for (int i = 0; i < (int)s.size(); i++) {
        if (std::isalpha(s[i])) {
            if (st.find(s[i]) != st.end()) {
                s.erase(i, 1);
                i--;
            } else {
                st.insert(s[i]);
            }
        } else {
            s.erase(i, 1);
            i--;
        }
    }
    for (int i = 0; i < 26; i++) {
        if (st.find('A' + i) == st.end()) {
            s += ('A' + i);
        }
    }
    for (int i = 0; i < 26; i++) {
        to['a' + i] = s[i];
        from[s[i]] = 'a' + i;
    }
    bool flag;
    std::string temp;
    while (std::getline(std::cin, temp)) {
        if (temp == "END") {
            std::cout << "Thanks for using goodbye!\n";
            return;
        }
        if (temp == t1) {
            flag = true;
            continue;
        } else if (temp == t2) {
            flag = false;
            continue;
        } else {
            if (flag) {
                for (int i = 0; i < (int)temp.size(); i++) {
                    if (std::isalpha(temp[i])) {
                        std::cout << to[temp[i]];
                    } else {
                        std::cout << temp[i];
                    }
                }
            } else {
                for (int i = 0; i < (int)temp.size(); i++) {
                    if (std::isalpha(temp[i])) {
                        std::cout << from[temp[i]];
                    } else {
                        std::cout << temp[i];
                    }
                }
            }
            std::cout << "\n";
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    // std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
