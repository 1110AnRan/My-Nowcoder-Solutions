#include <bits/stdc++.h>

const int MAXN = 1e5 + 10;
int ne[MAXN];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int l1 = s.size();
    s = ' ' + s;
    for (int i = 2, j = 0; i <= l1; i++) {
        while (j and s[i] != s[j + 1]) {
            j = ne[j];
        }
        if (s[i] == s[j + 1]) {
            ++j;
        }
        ne[i] = j;
    }
    int ans = 0;
    int q;
    std::cin >> q;
    while (q--) {
        std::string s2;
        std::cin >> s2;
        int l2 = s2.size();
        s2 = ' ' + s2;
        int _max = 0;
        for (int i = 1, j = 0; i <= l2; i++) {
            while (j and s2[i] != s[j + 1]) {
                j = ne[j];
            }
            if (s2[i] == s[j + 1]) {
                j++;
            }
            _max = std::max(_max, j);
            if (j == l1) {
                j = ne[j];
            }
        }
        ans += _max;
    }
    std::cout << ans << "\n";
    return 0;
}
