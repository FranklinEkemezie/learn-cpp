
# Assignment

After a variable has been initialized, we can always later assign a new value to it.

```cpp

int var1 {123};

// ...

var1 = 54;


```


*NB*: When `auto` is used to infer the type, assigning a value of a different type does not produce compiler errors, and can be dangerous as the wrong type may lead to a garbage value when the compiler tries to cast it into the original type inferred.