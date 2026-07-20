#include <bis/stdc++.h>

using i64 = long long;

int main() {
    
    int n, p;
    std::cin >> n >> p;
    i64 ans = 0;
    while (n > 0) {
        n /= p;
        ans += n;
    }
    std::cout << ans;

    return 0;
}