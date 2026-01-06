
# Weird Integral Types

Integral types less than 4 bytes in size, by design, don't support arithmetic operations. These include the: `char` and `short int`. However, compilers are "smart" enough to figure out that they are less than the required bytes and converts them `int` implicitly in order to perform the operation.

The downside is that the result is stored as an `int` and no longer as the original type. This weird behavior is also found in the bitwise shift operator. 