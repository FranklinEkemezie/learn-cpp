#include <iostream>

int main() {

    int max {};

    int a { 35 };
    int b { 40 };

    std::cout << std::endl;
    std::cout << "using regular if" << std::endl;

    if (a > b) {
        max = a;
    } else {
        max = b;
    }

    std::cout << "max : " << max << std::endl;

    // using ternary operator
    std::cout << std::endl;
    std::cout << "using ternary operator" << std::endl;

    max = (a > b) ? a : b;

    std::cout << "max : " << max << std::endl;


}