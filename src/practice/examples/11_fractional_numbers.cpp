#include <iostream>
#include <iomanip>

int main() {

    // declare and initialise the variables
    float number1 {1.12345678901234567890f};
    double number2 {1.12345678901234567890};
    long double number3 {1.12345678901234567890L};

    // print out the sizes
    std::cout << std::endl;
    std::cout << "------------- Size -------------" << std::endl;

    std::cout << "sizeof float: " << sizeof(float) << std::endl;
    std::cout << "sizeof double: " << sizeof(double) << std::endl;
    std::cout << "sizeof long double: " << sizeof(long double) << std::endl;

    // precision
    std::cout << std::endl;
    std::cout << "------------- Precision -------------" << std::endl;

    std::cout << std::setprecision(20); // control the precision from std::cout.
    std::cout << "number1 is: " << number1 << std::endl; // 7 digits
    std::cout << "number2 is: " << number2 << std::endl; // 15~ digits
    std::cout << "number3 is: " << number3 << std::endl; // 15+ digits

    // float problem: the precision is usually too limited
    // for a lot of applications
    float number4 {192400023.0f}; // error: narrowing conversion
    double number4_ {192400023.0}; // correct way


    std::cout << "number4: " << number4 << std::endl;
    std::cout << "number4_: " << number4_ << std::endl;

    // scientific notation
    std::cout << std::endl;
    std::cout << "----------- Scientific Notation -------------" << std::endl;

    double number5 {192400023.0};
    double number6 {1.92400023e8};
    double number7 {1.924e8};

    double number8 {0.00000000003498};
    double number9 {3.498e-11};

    std::cout << "number5: " << number5 << std::endl;
    std::cout << "number6: " << number6 << std::endl;
    std::cout << "number7: " << number7 << std::endl;
    std::cout << "number8: " << number8 << std::endl;
    std::cout << "number9: " << number9 << std::endl;


    // infinity
    std::cout << std::endl;
    std::cout << "---------- Infinity and NaN ------------" << std::endl;

    double number10 { 5.6 };
    double number11 {};
    double number12 {};

    double result { number10 / number11 };

    std::cout << number10 << " / " << number11 << " yields " << result << std::endl;
    std::cout << result << " + " << number10 << " yields " << result + number10 << std::endl;


    result = number11 / number12;

    std::cout << number11 << " / " << number12 << " yields " << result << std::endl;

    return 0;

}