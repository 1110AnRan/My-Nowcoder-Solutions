#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;

void solve() {
    string s;
    cin >> s;
    for (int i = 0; i < (int)s.size() - 1; i++) {
        if (s[i] < s[i + 1]) {
            swap(s[i], s[i + 1]);
            break;
        }
    }
    cout << s << "\n";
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
