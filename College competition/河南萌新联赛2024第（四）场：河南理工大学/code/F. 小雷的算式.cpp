#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int p = s.find('+');
    int pre = 0;
    std::vector<std::string> v;
    while (p != -1) {
        v.push_back(s.substr(pre, p - pre));
        pre = p + 1;
        p = s.find('+', p + 1);
    }
    v.push_back(s.substr(pre, s.size() - pre));
    std::sort(v.begin(), v.end(),
        [&](std::string s1, std::string s2) {
            if (s1.size() == s2.size()) {
                return s1 > s2;
            }
            return s1.size() > s2.size();
        }
    );
    int n = v.size();
    i64 ans = 0;
    for (int i = 0; i < n; i++) {
        ans += std::stoi(v[i]);
        std::cout << v[i];
        if (i < n - 1) {
            std::cout << "+";
        }
    }
    std::cout << "\n";
    std::cout << ans;
}
