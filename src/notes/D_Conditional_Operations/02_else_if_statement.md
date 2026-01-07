# Else If statement

This allows us to extend the `if` statement by adding more conditions to try out if the previous condition fails. Immediately, one condition passes and the block of code is executed for that block, control leaves the `if` statement and the code continues as before.

*NB*: There can be only one `if` statement and only one `else` statement but we can have as many `if else` statement as we want in between, though it would make our code untidy when we have just too many of them.

Syntax:

```cpp

if (condition1) {
    // run code 1...
} else if (condition2) {
    // run code 2...
} else if (condition3) {
    // run code 3...
} else if (condition4) {
    // run code 4...
}
// ...
else {
    // if no other condition passes,
    // run this
}


```