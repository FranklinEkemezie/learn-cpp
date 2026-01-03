# Integers

- Represented as `int`.
- Stores decimals.
- Typically occupies 4 bytes (or more, rarely) in memory.

## Variable braced intialisations

This uses curly braces (`{}`) to initialise variables.

In the code example below, `age` variable is initialised to `25`. If the braces is empty, `zero` is stored. The braces can also contain expressions.
Storing a fractional number in an `int` type leads to a loss in data (i.e. loss in precision) and also emits a warning.

Code example:
>>>cpp

    int age {25};


## Functional variable intialisations

This is similar to the **variable braced initialisation**.
In this case, when a fractional number is stored, it leads to data loss (i.e. loss in precision) and without emitting warning since it happens silently. This is known as **implicit conversion**

>>>cpp

    int age (25);

## Assignemnt initialisation

This is the most obvious way to initialise a variable and it uses the assignement (`=`) operator.

>>>cpp

    int age = 25;


## Size of a variable

We can obtain the size of a data type or variable using the `sizeof()` function.
