#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    std::vector<int> sum(24 * 60 + 5);
    for (int i = 0; i < n; i++) {
        std::string s;
        std::cin >> s;
        int hh = (s[0] - '0') * 10 + (s[1] - '0');
        int mm = (s[3] - '0') * 10 + (s[4] - '0');
        int ss1 = hh * 60 + mm;
        std::cin >> s;
        hh = (s[0] - '0') * 10 + (s[1] - '0');
        mm = (s[3] - '0') * 10 + (s[4] - '0');
        int ss2 = hh * 60 + mm;
        if (ss1 >= ss2) {
            ss1 = 0;
            ss2 = 24 * 60;
        }
        sum[ss1]++;
        sum[ss2 + 1]--;
    }
    for (int i = 1; i <= 24 * 60; i++) {
        sum[i] += sum[i - 1];
    }
    std::map<std::string, int> mp;
    for (int i = 0; i < m; i++) {
        std::string s;
        std::cin >> s;
        mp[s] = 1;
    }
    int q;
    std::cin >> q;
    for (int i = 0; i < q; i++) {
        int ok = 1;
        std::string s1, s2, s3, s4;
        std::cin >> s1 >> s2 >> s3 >> s4;
        int hh1 = (s1[0] - '0') * 10 + (s1[1] - '0');
        int mm1 = (s1[3] - '0') * 10 + (s1[4] - '0');
        int ss1 = hh1 * 60 + mm1;
        int hh2 = (s2[0] - '0') * 10 + (s2[1] - '0');
        int mm2 = (s2[3] - '0') * 10 + (s2[4] - '0');
        int ss2 = hh2 * 60 + mm2;
        int hh3 = (s3[0] - '0') * 10 + (s3[1] - '0');
        int mm3 = (s3[3] - '0') * 10 + (s3[4] - '0');
        int ss3 = hh3 * 60 + mm3;
        if (sum[ss1] == 0) {
            ok = 0;
        }
        if (ss1 >= 120) {
            ok = 0;
        }
        if (not ok) {
            std::cout << "Loser xqq\n";
            continue;
        }
        if (ss2 > ss3) {
            ok = 0;
        }
        if (not mp.count(s4)) {
            ok = 0;
        }
        if (ok) {
            std::cout << "Winner xqq\n";
        } else {
            std::cout << "Joker xqq\n";
        }
    }

    return 0;
}
