#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    std::string s1 = "ten", s2 = "han";
    if (s.find(s1) != -1 or s.find(s2) != -1) {
        std::cout << 0;
        return;
    }
    std::unordered_map<char, std::vector<i32>> mp;
    for (i32 i = 0; i < (i32)s.size(); i++) {
        if (s[i] == 't') {
            mp['t'].push_back(i);
        } else if (s[i] == 'e') {
            mp['e'].push_back(i);
        } else if (s[i] == 'h') {
            mp['h'].push_back(i);
        } else if (s[i] == 'a') {
            mp['a'].push_back(i);
        } else if (s[i] == 'n') {
            mp['n'].push_back(i);
        }
    }
    if ((mp['t'].empty() and mp['e'].empty() and mp['n'].empty())
        or (mp['h'].empty() and mp['a'].empty() and mp['n'].empty())) {
        std::cout << -1;
        return;
    }
    i32 len1 = 100005;
    for (i32 i = 0; i < (i32)mp['t'].size(); i++) {
        for (i32 j = 0; j < (i32)mp['e'].size(); j++) {
            if (mp['e'][j] > mp['t'][i]) {
                for (i32 k = 0; k < (i32)mp['n'].size(); k++) {
                    if (mp['n'][k] > mp['e'][j]) {
                        len1 = std::min(len1, mp['n'][k] - mp['t'][i] - 2);
                    }
                }
            }
        }
    }
    i32 len2 = 100005;
    for (i32 i = 0; i < (i32)mp['h'].size(); i++) {
        for (i32 j = 0; j < (i32)mp['a'].size(); j++) {
            if (mp['a'][j] > mp['h'][i]) {
                for (i32 k = 0; k < (i32)mp['n'].size(); k++) {
                    if (mp['n'][k] > mp['a'][j]) {
                        len2 = std::min(len2, mp['n'][k] - mp['h'][i] - 2);
                    }
                }
            }
        }
    }
    if (len1 == 100005 and len2 == 100005) {
        std::cout << -1;
        return;
    }
    std::cout << std::min(len1, len2);
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
