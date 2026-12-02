#include <iostream>
#include <vector>

int main() {
    const int N = 1000;
    std::vector<bool> isPrime(N, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i < N; ++i)
        if (isPrime[i])
            for (int j = i * i; j < N; j += i)
                isPrime[j] = false;

    int count = 0;
    for (bool p : isPrime) count += p;
    std::cout << "Primes below " << N << ": " << count << "\n";
}
