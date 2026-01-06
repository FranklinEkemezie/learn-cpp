
# Output Formatting

There are various ways to format output sent to the terminal to make them look nice. Along with `<iostream>`, we will use two new libraries that contains tools which we use to display and format output to the terminal: `<ios>` and `<iomanip>`. A documentation of these tools can be found at the CPP reference documentation under **Input/Output Manipulators**

- `std::endl` - print a new line. We can achieve a similar result using the `\n` character.
- `std::flush` - causes immediate sending of data to the device connected to the stream. It flushes the output buffer to the data.
- `std::setw()` - to set the width of the text you want to print.
- `std::right` - is used to right just the tex printed.
- `std::internal` - is used for internal justification. This is used for numbers where the sign is left justified, and the actual number data is right justified.
- `std::setfill()` - is used to set the fill character used when the `std::setw()` is used to pad a text.
- `std::boolalpha` and `std::noboolalpha` are used to set whether boolean data should be shown as `1` and `0` or as `true` and `false`.
- `std::showpos` and `std::noshowpos` are used to show or hide the -ve sign for positive numbers.
- `std::dec`, `std::oct`, and `std::hex`  are used to set the number system (or base) used to display integers. These do not have any effect on floating-point numbers (since they are stored differently - using IEEE-754) or non-integer values.
- `std::showbase` and `std::noshowbase` - are used along with the above to show or hide the base. With the option enabled, hexadecimal numbers are prefixed with `0x`, while octal numbers are prefixed with `0` and binary with `0b`.
- `std::uppercase` and `std::nouppercase` - are used to show text in uppercase or disable it.
- `std::scientific` and `std::fixed` - are used to determine which format to show floating-point numbers. By default, floating point are shown in fixed-point format and scientific format are used for really large or small numbers. There's no standard way to set this back to the default where it decides when to use fixed or scientific format. A common hack is to use: `std::cout.unsetf(std::ios::scientific | std::ios::fixed)`.
- `std::setprecision()` - is used to set the precision to display a floating-point number. Note that this precision is limited by the actual type of the value.
- `std::showpoint` and `std::noshowpoint` - are used to set whether trailing zeros are added.