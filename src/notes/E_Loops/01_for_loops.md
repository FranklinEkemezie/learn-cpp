# For loops

For loop, like any other loop construct, allows us to run a piece of code multiple times. There are few ways to loop through a piece code in C++: `for` loop, `while` loop, `do...while` loop and range based loops. 

A loop construct must have the following:
- iterator
- starting point
- test (controls when the loop stops)
- increment (decrement)
- loop body

The syntax for the `for` loop is:

```cpp


for (unsigned int i{ }; i < 10; ++i) {

    // run some code 
}

```

In this syntax above:

- `unsigned int i { }` - `i` is the iterator.
- `i` = 0 - is the starting point, since `i` is initialized to zero.
- `i < 10` - is the test that determines when the loop should terminate.
- `++i` - increments the iterator. This is important as it ensures the loop eventually fails the test and terminates.
- the loop body is the code within the braces.

The procedure of how the loops works is as follows:

1. `unsigned int i { }` - the iterator is initialized. We can initialize at any value we want.
2. Now, `i = 0`.
3. Next, the test runs, and since `i < 10`, the loop continues.
4. The body of the loop is executed.
5. The increment (or decrement) is run.
6. Now, `i = 1`.
7. We return back to step 3 until, the test fails and the loop exits.


Since, iterators are common, a type alias is used to for the type of the iterator so we don't have to always type out `unsigned int`. This is the `size_t` and it represents some unsigned integer value, usually of 8 bytes.

```cpp


for (size_t i { 0 }; i < 10; i++) {

    // run code
}


```


If we have just one line of statement in the body of the loop, we can omit the curly braces entirely


```cpp


for (size_t i { 0 }; i < 10; i++)
    std::cout << "just one line. running " << i << std::endl;


```

Also, iterators values live only in the loop. Thus, when the loop exits, they are out of scope and can't be used anywhere else. To be able to use them, you should initialize them before the loop:


```cpp

size_t i { 0 };

for (i; i < 10; i++) {

    // run code
}


```

Additionally, you can leave out the declaration part entirely, when the iterator is initialized outside the loop.


```cpp

size_t i { 0 };

for ( ; i < 10; i++) {

    // run code
}


```

Lastly, it is a good practice not to hard code values in general. For example. the `i < 10` (or just the `10`) may appear many in our code, you should always store it in a variable, allowing you to edit it once and for all.


```cpp

const size_t COUNT { 0 };

for (size_t i; i < COUNT; i++) {

    // run code
}


```