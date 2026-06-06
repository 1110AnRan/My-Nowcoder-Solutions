#include <bits/stdc++.h>

using i64 = long long;

std::vector<int> primes, min_prime;
std::vector<bool> is_prime;

void euler_sieve(int n) {
    min_prime.resize(n + 1, 0);
    is_prime.resize(n + 1, true);
    for (int i = 2; i <= n; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
            min_prime[i] = i;
        }
        for (auto p : primes) {
            int num = i * p;
            if (num > n) {
                break;
            }
            is_prime[num] = false;
            min_prime[num] = p;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    euler_sieve(1e5 + 10);

    int n;
    std::cin >> n;
    for (int x : primes) {
        if (n % x != 0) {
            std::cout << x << "\n";
            break;
        }
    }

    return 0;
}
