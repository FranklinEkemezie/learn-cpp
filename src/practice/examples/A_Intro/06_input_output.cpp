#include <iostream>
#include <string>


int main() {

    // printing data
    std::cout << "hello from c++" << std::endl;

    int age{21};
    std::cout << "Age: " << age << std::endl;

    // error message
    std::cerr << "Error message: Something went wrong" << std::endl;

    // log message
    std::clog << "Log message: Something happened" << std::endl;

    
    // 
    int age1;
    std::string name; // a 'string' type to store text.

    std::cout << "Please type your name and age: " << std::endl;

    std::cin >> name;
    std::cin >> age1;

    std::cout << "Hello " << name 
        << ", you are " << age1 << " years old!" 
        << std::endl;


    // We can chain them on one line
    int age2;

    std::cout << "Please type your name and age: " << std::endl;
    std::cin >> name >> age2;

    std::cout << "Hello " << name 
        << ", you are " << age2 << " years old!" 
        << std::endl;

    
    // See `07_input_output_getline.cpp` for example to
    // get input data with spaces.
    // Code is in another file since mixing `std::cin` and
    // `std::getline` results in weird behaviour.

    return 0;
}