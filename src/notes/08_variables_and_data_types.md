# Variables and Data types

## Variables
A named piece of memory that you use to store specific types of data. Variables have a value as well as a type.

### Rules for naming variables
- Variable names must start with a letter or underscore.
- Subsequent characters for the variable name may be a letter, number or underscore.
- No whitespaces or special characters are allowed.

### Syntax

- Variable braced initialisation:

>>>cpp

    typename variable_name {intialiser_value};

- Functional variable initialisation:

>>>cpp

    typename variable_name (initaliser_value);

- Assignment initialisation:

>>>cpp
    typename variable_name = initialiser_value;


## Data Types
C++ comes with a lot of standard data types to store informations.
Some of them include:
- `int` - for whole numbers.
- `float` and `double` - for decimal numbers.
- `char` - represents a character.
-  `bool` - can only store `true` or `false`.
- `void` - used to represent a *typeless* type. This usually comes up in functions which do not return a value.
- `auto` - (not really a type). It is rather a keyword used to deduce other types.

### Why are data types important?

In the computer memory, information are stored as `1s` or `0s`. We can easily find encode raw data understandable to humans like: "dog", 234 into binary data. 
However, when we want retrieve it is impossible to identify whether the data is a 'text' or 'number' or any other value, since it's all bunch of ones and zeros. 
In addition to storing the value, the data type of the data is also stored.

### How are they stored?
A value of either `1` or `0` is called a **bit**. But it can become cumbersome to humans trying to work with large binary numbers.
For example, a number as small as `100` require up to 8 bits (i.e. 8 binary digits) to represent them which is a lot for a small number compared to really large numbers encountered in every day processing.
The point is, to allow humans work with these numbers, they are grouped in groups of, say 8 (known as byte), or 16 (as hex) etc. This means in addition to the usual decimal counting systems and binary system, we have a few other number systems to work with e.g. hexadecimal, octal etc.
Thus, while the computer work with them as raw binary digits, we, humans can think of them of them in groups, which require less digits to represent them.

In the next section, we discuss the concepts of **Number systems** which introduce how to easily convert numbers from one number system to another, and vice versa.