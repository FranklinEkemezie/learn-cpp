# Switch statement

This allows us to check a value against a set of values and execute a piece of code. When we write too much `else if` statement to check if some values equal to a particular value, then we probably need a `switch` statement.

Syntax:

```cpp

switch (value) {

    case val1: {
        // execute code 'val1'
    }
    break;

    case val2: {
        // execute code 'val2'
    }
    break;

    case val3: {
        // execute code for 'val3'
    }
    break;

    default: {
        // execute default code
    }
    break;
}


```

Notice the `break` statement. This is very important as unlike the `if...else if...else` statement, when the `switch` statement finds the right match, it continues to execute the rest of the code. The `break` statement tells the compiler to stop executing the `switch` statement and continue with other code.

Also, only integral values and enums can be checked in the `switch` (i.e. as `value`) statement.

We can also group different cases into one typically when we have to execute the same piece of code in each case. 

```cpp

switch (value) {

    case val1: 
    case val2: {
        // execute code common to 'val1', 'val2'
    }
    break;

    case val3: {
        // execute code for 'val3'
    }
    break;

    default: {
        // execute default code
    }
    break;
}

```
