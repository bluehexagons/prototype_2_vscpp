# Number console prototype

Enter a positive integer to list its factors. For values below one million, the
program also lists the primes up to and including that number. Enter `0` to exit.

Open `ConsoleApplication1.sln` in Visual Studio, or build with a C++20 compiler
with `std::format` support. For example, with GCC 14 or later, run the following
commands from the repository root.

```sh
g++ -std=c++20 -Wall -Wextra -Wpedantic ConsoleApplication1.cpp -o prototype
./prototype
```
