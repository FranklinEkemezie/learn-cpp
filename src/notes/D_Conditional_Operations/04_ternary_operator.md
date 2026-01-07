# Ternary Operator

This allows us to write an `if...else` statement in a compact manner.

Syntax:

```cpp

int main() {


    result = (condition) > option1 : option2;

}

// This is equivalent to


if (condition) {
    result = option1;
} else {
    result = option2;
}

```

*NB*: The two values `option1` and `option2` must be identical types (ones that we inter convert between) and can also be assigned to `result`.