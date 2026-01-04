#include <iostream>

int main()
{

    int value { 5 };

    // Increment by one
    value = value + 1;
    std::cout << "The value is " << value << std::endl;

    value = 5; // reset value to 5

    // Decrement by one
    value = value - 1;
    std::cout << "The value is: " << value << std::endl;

    // ======================================== //

    std::cout << "======== Postfix increment and decrement =============" << std::endl;

    // Postfix: Incrementing and decrementing
    std::cout << std::endl;

    // Increment with postfix ++: Retrieve the current value then increment afterward

    // Reset value to 5
    value = 5;

    std::cout << "The value is (incrementing): " << value++ << std::endl;
    std::cout << "The value is: " << value << std::endl;

    std::cout << std::endl;

    // Decrement with postfix

    // Reset value to 5
    value = 5;

    std::cout << "The value is (decrementing): " << value-- << std::endl;
    std::cout << "The value is: " << value << std::endl;


    // ======================================== //

    std::cout << "======== Prefix increment and decrement =============" << std::endl;

    // Postfix: Incrementing and decrementing
    std::cout << std::endl;

    // Increment with prefix ++: Retrieve the current value then increment afterward

    // Reset value to 5
    value = 5;

    std::cout << "The value is (incrementing): " << ++value << std::endl;
    std::cout << "The value is: " << value << std::endl;

    std::cout << std::endl;

    // Decrement with prefix

    // Reset value to 5
    value = 5;

    std::cout << "The value is (decrementing): " << --value << std::endl;
    std::cout << "The value is: " << value << std::endl;



    return 0;

}
