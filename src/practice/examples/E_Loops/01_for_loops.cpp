#include <iostream>

int main() {


    for (unsigned int i { }; i < 10000; i++) {
        std::cout << i << ": I love C++" << std::endl;
    }

    // using 'size_t' to denote the type
    std::cout << std::endl;
    std::cout << "using size_t for iterator" << std::endl;

    for (size_t i { }; i < 10; i++) {
        std::cout << i << ": I love C++" << std::endl;
    }

    std::cout << "size of size_t: " << sizeof(size_t) << " bytes." << std::endl;

    // scope of the iterator
    size_t i { }; // iterator is now available outside the loop
    for ( ; i < 10; i++) {
        std::cout << i << ": I love C++" << std::endl;
    }

    std::cout << "after the loop: i is now " << i << std::endl;


    // do not hard code values
    // always store in a variable, where necessary
    const size_t COUNT { 100 };
    for (size_t i { 0 }; i < COUNT; i++) {
        std::cout << i << ": I love C++" << std::endl;
    }

    return 0;

}