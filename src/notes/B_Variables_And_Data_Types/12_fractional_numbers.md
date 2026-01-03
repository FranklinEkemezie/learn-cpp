# Fractional Numbers

In C++, **fractional numbers**, also called *floating-point* numbers are stored
using three different C++ types:
- `float` - has size of `4 bytes` and a precision of `7`.
- `double` - has size of `8 bytes` and a precision of `15`. (Recommended and the default).
- `long double` - has size of `12` and a precision greater than `15`.

They differ in their size which determines the precision.
The **precision** is the number of decimal numbers the type can accurately store and represent.

In memory, floating point numbers are not represented and stored like
integers. IEEE 754 is a specification that describes how a floating-point number is stored in
the memory. Visit [https://en.wikipedia.org/wiki/IEEE_754](Wikipedia - IEEE 754) to read more about it.

A few things to note while working with floating points in C++:
- While you can divide an integer by zero, you can, however, divide a floating-point
by zero, and this results in (positive and negative) infinity.
- You can also divide (double) 0 by another (double) 0 (i.e. `0.0 / 0.0`) to get `NaN` (Not A Number).
- Always prefix `float` literal with `f` (e.g. `1.234567f`) 
and `long` literal with `L` (e.g. `1.234567890123L`). No prefix is needed for `double` as it is the default.
