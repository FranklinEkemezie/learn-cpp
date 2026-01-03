#include <iostream>
#include <string>

int main() {

    // `std::cin` treats input with spaces as different inputs
    // to treat everything as one continuous input, we can use
    // `std::getline` which accepts the input stream to use and 
    // the variable where to store the input.

    // get full name (supports spaces)
    std::string full_name;
    int age3;

    std::cout << "Please enter your full name: "; // we can omit std::endl if we want the prompt message to be on the same line as the input being types
    std::getline(std::cin, full_name);

    // get age
    std::cout << std::endl << "Please enter your age: ";
    std::cin >> age3;

    std::cout 
        << "Hello, " << full_name 
        << ". You are " << age3 << " years old!"
        << std::endl;

}