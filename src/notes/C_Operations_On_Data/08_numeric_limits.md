
# Numeric Limits

The `#include <limits>` library provides us the limits of the number types we can represent.

In this lesson, we will be using the following tools from the library:

- `std::numeric_limits<T>::min()`
- `std::numeric_limits<T>::max()`
- `std::numeric_limits<T>::lowest()`

The `T` can be thought of as a placeholder for the numeric type (`int`, `double`, `float`, etc.).

- `min` is the smallest number we can represent for a given type.
- `max` is the largest number we can represent for the given type.
- `lowest` is the smallest negative number we can represent for the given type.

## Floating point

- `max` - $ 3.40282 \times 10^{38} $
- `min` - $ 1.17549 \times 10^{-38} $
- `lowest` - $ -3.4028 \times 10^{38} $
 

## Integers

- `max` - $ 32767 $ (or $ 65535 $ for unsigned)
- `min` - $ -32767 $ (or $ 0 $ for unsigned)
