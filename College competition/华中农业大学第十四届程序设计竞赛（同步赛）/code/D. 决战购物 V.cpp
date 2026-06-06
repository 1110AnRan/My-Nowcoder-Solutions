#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &v : a) cin >> v;
    vector<bool> vis(n + 1);
    for (auto x : a) {
        vis[x] = true;
    }
    int ok = -1;
    for (int i = 1; i <= n; i++) {
        if (not vis[i]) {
            ok = i;
            break;
        }
    }
    cout << ok << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
