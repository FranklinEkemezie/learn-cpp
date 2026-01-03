#include <iostream>

int main()
{

    int a {6};
    int b {3};
    int c {8};
    int d {9};
    int e {3};
    int f {2};
    int g {5};

    int result = a + b * c -d / e -f + g;
    // (b * c) -> 24
    // (d / e) -> 3
    // => 6 + 24 - 3 -2 + 5
    // => From right: 6 + 24 - 3 - 2 + 5 
    //      = 6 + 24 - 3 + 3
    //      = 6 + 24
    //      = 30
    // => From left: 6 + 24 - 3 - 2 + 5
    //      = 30 - 3 - 2 + 5
    //      = 27 - 2 + 5
    //      = 25 + 5
    //      = 30
    // Both right and left give the result.
    // For consistency, the C++ documentation on precedence
    // and associativity specifies that '+' and '-' operators be
    // evaluate from left to right.

    std::cout << "result: " << result << std::endl;

    result = a / b * c + d - e + f;
    // here, from the C++ docs: /, *, % are left associative
    // Thus, a / b * c = (a / b) * c = (6 / 3) * 8 = 16

    std::cout << "result: " << result << std::endl;

    result = (a + b) * c - (d / e) - f + g;

    std::cout << "result (): " << result << std::endl;


    return 0;
}