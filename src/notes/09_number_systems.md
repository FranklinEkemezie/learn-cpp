# Number Systems

Number systems are different form of representing numbers. The most common number systems, which are of intereset to us, are those used in every day life, known as **decimal number system** as well as those which are used in computers; **binary**, **hexadicmal**, **octal**, for examples.

## Decimal Number System

- Makes use of 10 digits: 0 - 9.


## Binary Number System

- Makes use of just two digits: 0 and 1.
- Their "on" or "off" state makes them fundamental to the operation of computers.
- In programming, binary numbers are prefixed with `0b` to distinguish from decimal numbers.

## Octal Number System

- Makes use of 8 digits: 0 - 7
- This is equivalent to grouping a binary number in groups of 3 with front padding when neccessary.
- In programming, octal numbers are prefixed with `0` to distinguish from decimal numbers.
- Almost no longer used in modern times.


## Hexadecimal Number system

- Makes use of 16 digits: from 0 to 9 continuing from A up to F.
- This equivalent to grouping a binary number in groups of 4 with front padding when neccessary.
- In programming, hexadecimal numbers are prefixed with `0x` to distinguish from decimal numbers.

# Code example

>>>cpp
    int number1 = 15;               // decimal
    int number2 = 017;              // octal
    int number3 = 0x0f;             // hexadecimal
    int number4 = 0b00001111;       // binary

## Byte

A byte is made up of **8 bits**. With these 8 bits, the maximum number we can represent is `1111 1111` which is `255` in base 10. With more bits, we can represent even larger numbers.
In general, with `n` bits we can represent numbers from `0` to `2 ^ (n - 1)`


| Digits  | Bytes  |            Data Range          |
|---------|:------:|:------------------------------:|
|    8    |    1   |               0 - 255          |
|    16   |    2   |             0 - 65,535         |
|    32   |    4   |       0 - 34,359,738,367       |
|    64   |    8   | 0 - 18,446,744,073,709,551,615 |
|    n    |  n / 8 |         0 - 2 ^ (n - 1)        |

