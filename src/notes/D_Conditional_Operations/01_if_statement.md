
# If statement

The `if` statement allows to execute a piece of code based on a condition.

Syntax:

```cpp

if (condition) {

    // run code
}


```

We can also add an `else` block to handle the opposite case:

Syntax:

```cpp

if (condition) {

    // do something
} else {

    // do something else
}

```

We can also have nested `if` statements

```cpp

if (condition) {

    // do something

    if (some_other_condition) {

        // also do this
    } else {
        // do this
    }
}

```

*NB*: The `condition` can be any valid `bool` value.