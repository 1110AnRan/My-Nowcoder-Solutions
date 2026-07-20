#include <bis/stdc++.h>

using i64 = long long;

std::vector<int> manacher(std::string s) {
    std::string t = "#";
    for (auto c : s) {
        t += c;
        t += '#';
    }
    int n = t.size();
    std::vector<int> r(n);
    for (int i = 0, j = 0; i < n; i++) {
        if (2 * j - i >= 0 && j + r[j] > i) {
            r[i] = std::min(r[2 * j - i], j + r[j] - i);
        }
        while (i - r[i] >= 0 && i + r[i] < n && t[i - r[i]] == t[i + r[i]]) {
            r[i] += 1;
        }
        if (i + r[i] > j + r[j]) {
            j = i;
        }
    }
    return r;
}

int main() {

    std::string s;
    std::cin >> s;
    std::vector<int> r = manacher(s);
    int n = r.size();
    int ans1 = 0, ans2 = 0;
    for (int i = 0; i < n; i++) {
        int len = r[i] - 1;
        if (len > ans1) {
            ans1 = len;
            ans2 = (i - r[i] + 1) / 2;
        } else if (len == ans1) {
            int start = (i - r[i] + 1) / 2;
            if (start < ans2) {
                ans2 = start;
            }
        }
    }

    std::cout << ans1 << std::endl;
    std::cout << s.substr(ans2, ans1) << std::endl;



    return 0;
}