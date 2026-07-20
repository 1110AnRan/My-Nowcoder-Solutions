#include <bits/stdc++.h>

using i64 = long long;

int main() {
    
    int n, m;
    std::cin >> n >> m;
    std::string A, B;
    std::cin >> A >> B;
    i64 ans = 0, sum = 0;
    int l = -1 * B.size(), r = A.size();
    int ans1 = 0, ans2 = 0;
    for (int i = l; i <= r; i++) {
        i64 cnt = 0;
        for (int j = 0; j < B.size(); j++) {
            if (j + i >= 0 and j + i < A.size() and B[j] == A[j + i]) {
                cnt++;
            }
        }
        ans1 = std::max(ans1, cnt);
        ans2 += cnt;
    }
    std::cout << ans1 << std::endl;
    std::cout << ans2 << std::endl;

    return 0;
}