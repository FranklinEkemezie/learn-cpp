# Integer Modifiers

## Signed vs. Unsigned

Integers can be `signed` or `unsigned`.

Signed integers can represent both positive and negative whole numbers while unsigned integers can represent only postive whole numbers.

The `signed` and `unsigned` modifiers are used to make an integer type to be signed or unsigned.
By default, integer types are signed.

With `n` bits, we can represent more numberswith unsigned integer type (twice more) since the signed integer type uses one of its bit to represent the sign (whether it is negative or positive). The table below shows the range of numbers that can be stored in a signed and unsigned integer type.

- **Unsigned**: `0 ~ (2 ^ n) - 1`
- **Signed**: - `[2 ^ (n - 1)] ~ [2 ^ (n - 1) - 1]
`
## Short vs. Long

Integers can also be flagged to be `short` or `long`.

In general, the `short` and `long` modifiers make the integer type to take up *less* and *more* memory that they would ordinarily do.

- `short` - makes the integer type take up just 2 bytes.
- `long` - makess the integer type take up either 4 or 8 bytes.
- `long long` - makes the integer type take up 8 bytes.

**NB:** These modifiers only apply to integral types: those in which you can store decimal numbers in.
