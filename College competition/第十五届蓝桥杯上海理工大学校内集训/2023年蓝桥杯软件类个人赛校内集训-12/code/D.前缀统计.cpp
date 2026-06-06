#include <bits/stdc++.h>

const int MAXN = 1e6 + 10;
int n, m;
int cnt[MAXN];
int tr[MAXN][26];
int tot;

void insert(std::string temp) {
    int p = 0;
    for (int i = 0; i < (int)temp.size(); i++) {
        int c = temp[i] - 'a';
        if (tr[p][c] == 0) {
            tr[p][c] = ++tot;
        }
        p = tr[p][c];
    }
    cnt[p]++;
}

int query(std::string s) {
    int p = 0;
    int ans = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        int c = s[i] - 'a';
        if (tr[p][c] == 0) {
            return ans;
        }
        p = tr[p][c];
        ans += cnt[p];
    }
    return ans;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        std::string s;
        std::cin >> s;
        insert(s);
    }
    for (int i = 1; i <= m; i++) {
        std::string s;
        std::cin >> s;
        std::cout << query(s) << "\n";
    }
    return 0;
}
