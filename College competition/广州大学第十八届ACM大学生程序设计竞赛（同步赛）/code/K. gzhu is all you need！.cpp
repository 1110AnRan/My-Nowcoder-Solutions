#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::string s;
    std::cin >> n >> s;
    int ans = 0;
    int difference = 0;
    int a[4] = {};
    for (int i = 0; i < n; i++) {
        if (difference > 0) {
            difference--;
        } else {
            ++ans;
            if (s[i] == 'g') {
                a[0]++;
            } else if (s[i] == 'z') {
                a[1]++;
            } else if (s[i] == 'h') {
                a[2]++;
            } else if (s[i] == 'u') {
                a[3]++;
            }
            if (a[0] > 0 and a[1] > 0 and a[2] > 0 and a[3] > 0) {
                difference += a[0] + a[1] + a[2] + a[3];
                a[0] = a[1] = a[2] = a[3] = 0;
            }
        }
    }
    std::cout << ans << "\n";
    return 0;
}
