#include <charconv>
#include <format>
#include <iostream>
#include <limits>
#include <string>
#include <system_error>
#include <vector>

using std::endl;
using std::string;
using std::vector;

using Number = long long;

void findFactors(Number n) {
    for (Number i = 1; i <= n / i; i++) {
        if (n % i == 0) {
            const Number pairedFactor = n / i;
            std::cout << std::format("{} ", i);
            if (pairedFactor != i) {
                std::cout << std::format("{} ", pairedFactor);
            }
        }
    }
}

void sieveOfEratosthenes(Number n) {
    vector<bool> flags(n + 1);

    for (Number i = 2; i <= n; i++) {
        if (flags[i]) continue;

        std::cout << std::format("{} ", i);

        for (Number j = i + i; j <= n; j += i) {
            flags[j] = true;
        }
    }
}

int main() {
    while (true) {
        std::cout << std::format("Enter a number up to {} (0 to exit):", std::numeric_limits<Number>::max()) << endl;
        string input;
        if (!std::getline(std::cin, input)) {
            return 0;
        }

        Number val = 0;
        const char* end = input.data() + input.size();
        const auto [parsedEnd, error] = std::from_chars(input.data(), end, val);
        if (error != std::errc() || parsedEnd != end || val < 0) {
            std::cout << "Enter a non-negative integer in range.\n";
            continue;
        }

        if (val == 0) {
            std::cout << "Exiting";
            return 0;
        }

        std::cout << std::format("Factors of {}:\n", val);
        findFactors(val);
        std::cout << endl << endl;

        if (val < 1000000) {
            std::cout << std::format("Finding prime numbers up to {}.\n  ", val);
            sieveOfEratosthenes(val);
            std::cout << endl << endl;
        }
    }
}

