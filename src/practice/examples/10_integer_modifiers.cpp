#include <iostream>


// SHORT INT 

// signed
void print_short_int_var_info(const char name[], short* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

// unsigned
void print_unsigned_short_int_var_info(const char name[], unsigned short* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

// INT

// signed
void print_int_var_info(const char name[], int* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

// unsigned
void print_unsigned_int_var_info(const char name[], unsigned int* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

// LONG

// signed
void print_long_int_var_info(const char name[], long* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

// unsigned
void print_unsigned_long_int_var_info(const char name[], unsigned long* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}


// LONG

// signed
void print_long_long_int_var_info(const char name[], long long* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

// unsigned
void print_unsigned_long_long_int_var_info(const char name[], unsigned long long* value) {

    std::cout 
        << "Name: " << name 
        << "; Value: " << *value 
        << "; Size: " << sizeof(*value)
        << std::endl;

}

void print_start_of_section(const char name[]) {

    std::cout
        << std::endl
        << "-------------------- ("
        << name
        << ") --------------------"
        << std::endl
        << std::endl;
}

int main() {

    signed int value1 {10};
    signed int value2 {-300};

    std::cout << "value1: " << value1 << std::endl;
    std::cout << "value1: " << value2 << std::endl;
    std::cout << "size of value1: " << sizeof(value1) << std::endl;
    std::cout << "size of value1: " << sizeof(value2) << std::endl;


    unsigned int value3 {4};
    // unsigned int value4 {-5}; // results in compiler ERROR


    // Short and long modifers

    short short_var {-32768};           // 2 bytes
    short int short_int {455};          // ...
    signed short signed_short {122};    // ...
    signed short int signed_short_int {-456};
    unsigned short int unsigned_short_int {456};

    int int_var {55};                   // 4 bytes
    signed signed_var {66};             // ...
    signed int signed_int {77};         // ...
    unsigned int unsigned_int {77};

    long long_var {88};                 // 4 OR 8 bytes
    long int long_int {33};             // ...
    signed long signed_long {44};       // ...
    unsigned long int unsigned_long_int {44};

    long long long_long {888};          // 8 bytes
    long long int long_long_int {999};  // ...
    signed long long signed_long_long {444};
    signed long long int signed_long_long_int {1234};
    unsigned long long int unsigned_long_long_int {1234};


    // Try to print all the numbers out like a psycho

    print_start_of_section("Short Int variables");

    print_short_int_var_info("short var", &short_var);
    print_short_int_var_info("short int", &short_int);
    print_short_int_var_info("signed short", &signed_short);
    print_unsigned_short_int_var_info("unsigned short int", &unsigned_short_int);


    print_start_of_section("Int variables");

    print_int_var_info("int var", &int_var);
    print_int_var_info("signed var", &signed_var);
    print_int_var_info("signed int", &signed_int);
    print_unsigned_int_var_info("unsigned short", &unsigned_int);


    print_start_of_section("Long Int variables");

    print_long_int_var_info("long var", &long_var);
    print_long_int_var_info("long int", &long_int);
    print_long_int_var_info("signed long", &signed_long);
    print_unsigned_long_int_var_info("unsigned long", &unsigned_long_int);



    print_start_of_section("Long Long Int variables");

    print_long_long_int_var_info("long long var", &long_long);
    print_long_long_int_var_info("long long int", &long_long_int);
    print_long_long_int_var_info("signed long long", &signed_long_long);
    print_long_long_int_var_info("signed long long int", &signed_long_long_int);
    print_unsigned_long_long_int_var_info("unsigned long long int", &unsigned_long_long_int);


    return 0;
}

