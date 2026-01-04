
# Prefix and Postfix + and -

We can use the prefix and postfix operator to increment or decrement a number by 1.

The prefix operator returns the number and then increments/decrements it.

```cpp

int main()
{

    int value { 5 };

    value++; // 5

    value; // 6 now

    value--; // 6 here

    value; // 5 now

}

```

The postfix increments and the returns.

```cpp

int main()
{

    int value { 5 };

    ++value; // 6

    value; // still 6

    --value; // becomes 5

    value; // still 5

}

```