#include <bits/stdc++.h>

using i32 = int;

std::vector<int> minp, primes;

void sieve_minp(int n) {
    minp.assign(n + 1, 0);
    primes.clear();
    for (int i = 2; i <= n; i++) {
        if (minp[i] == 0) {
            minp[i] = i;
            primes.push_back(i);
        }
        for (auto p : primes) {
            if (i * p > n) {
                break;
            }
            minp[i * p] = p;
            if (p == minp[i]) {
                break;
            }
        }
    }
}

void solve() {
    int n;
    std::cin >> n;
    if (n <= 9 or n % 2 == 0) {
        std::cout << -1 << "\n";
    } else {
        int m = primes.size();
        for (int i = 0; i < m; i++) {
            for (int j = i; j < m; j++) {
                int t = std::lower_bound(primes.begin(), primes.end(), n - primes[i] - primes[j]) - primes.begin();
                if (n - primes[i] - primes[j] == primes[t]) {
                    std::cout << primes[i] << " " << primes[j] << " " << primes[t] << "\n";
                    return;
                }
            }
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    sieve_minp(50005);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
