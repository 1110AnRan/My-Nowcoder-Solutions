#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;

i64 dp[20][10][2][2];

i64 dfs(int pos, int pre, bool has, bool lim, string s) {
    if (pos == (int)s.size()) {
        return has ? 1 : 0;
    }
    if (dp[pos][pre][has][lim] != -1) {
        return dp[pos][pre][has][lim];
    }
    i64 ans = 0;
    int max = lim ? (s[pos] - '0') : 9;
    for (int d = 0; d <= max; d++) {
        bool nhas = has;
        int npre = pre;
        bool nlim = lim and (d == max);
        if (not has) {
            if (d == 0) {
                nhas = false;
                npre = 0;
            } else {
                nhas = true;
                npre = d;
            }
        } else {
            if (abs(d - npre) != 1) {
                continue;
            }
            npre = d;
        }
        ans += dfs(pos + 1, npre, nhas, nlim, s);
    }
    dp[pos][pre][has][lim] = ans;
    return ans;
}

i64 dfs(i64 t) {
    string s = to_string(t);
    memset(dp, -1, sizeof dp);
    return dfs(0, 0, false, true, s);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    i64 l, r;
    cin >> l >> r;
    cout << dfs(r) - dfs(l - 1);
    return 0;
}
