#include <iostream>

int main() {
    int integer = 10;
    long long_integer = 10000L;
    long long wide_integer = 10000000000LL;
    float decimal = 10.534343f;
    double precise_decimal = 10.32094;
    long double extended_decimal = 10.34384L;

    std::cout << "int: " << integer << '\n'
              << "long: " << long_integer << '\n'
              << "long long: " << wide_integer << '\n'
              << "float: " << decimal << '\n'
              << "double: " << precise_decimal << '\n'
              << "long double: " << extended_decimal << '\n';
    return 0;
}
