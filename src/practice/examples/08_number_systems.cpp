#include <iostream>

int main() {

    int number1 = 15;               // decimal
    int number2 = 017;              // octal
    int number3 = 0x0F;             // hexadecimal
    int number4 = 0b00001111;       // binary

    // Same representation of the same number, but in
    // different number stystems.
    std::cout << "Number1: " << number1 << std::endl;
    std::cout << "Number2: " << number2 << std::endl;
    std::cout << "Number3: " << number3 << std::endl;
    std::cout << "Number4: " << number4 << std::endl;

    return 0;
}