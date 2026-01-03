#include <iostream>

int main() {


    // Integer
    int var1{123};
    std::cout << "var1: " << var1 << std::endl;

    var1 = 55;
    std::cout << "var1: " << var1 << std::endl;

    std::cout << std::endl;
    std::cout << "-----------------------" << std::endl;

    // Double
    double var2{44.55};
    std::cout << "var2: " << var2 << std::endl;

    var2 = 99.99;
    std::cout << "var2: " << var2 << std::endl;

    std::cout << std::endl;
    std::cout << "-----------------------" << std::endl;


    // Bool
    bool state{false};
    std::cout << std::boolalpha;

    std::cout << "state: " << state << std::endl;

    state = true;
    std::cout << "state: " << state << std::endl;

    std::cout << std::endl;
    std::cout << "-----------------------" << std::endl;

    // Auto
    // When auto infers the type, assigning a value of a different
    // type does not produce compiler errors, and can be dangerous as
    // the wrong type may lead to a garbage value when the compiler 
    // tries to cast it into the type inferred.

    auto var3{33u};
    std::cout << "var3: " << var3 << std::endl;

    var3 = -22; // assign negative number leads to a garbage since -22 is not an unsigned int
    std::cout << "var3: " << var3 << std::endl;


}