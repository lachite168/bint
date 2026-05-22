#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>

using bint = boost::multiprecision::cpp_int;

int main() {
    long long max = 10'000'001;
    bint x = 0;
    bint y = 1;
    bint z = 1;

    for (long long i = 2; i < max; i++) {
        z = x + y;
        x = y;
        y = z;
    }

    std::cout << z << std::endl;
}
