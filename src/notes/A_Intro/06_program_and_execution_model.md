# C++ Program Model and Execution Model

To run a C++ program, the program must be compiled into an executable binary, which runs on the computer hardware. The following outlines a summary of how the process works:

- The program is compiled into a binary.
- The binary is loaded into the memory (RAM). The area which the program is stored during execution is called the **program area**.
- The binary consists of list of instructions which are executed line by line.
- When a variable is declared (initialised or not), it is 
stored in a different section of the memory (where variables are stored) with a specific memory address. The memory address is used to locate (set or get) the value of the variable.
- Similarly, when a function declaration is encountered, it is stored in a different section of the memory (where functions are stored) with a memory address.
- Statements are executed one line after the other.
- When a function call is encountered, the compiler jumps to the memory address where the function is stored to execute the code in the function. 
- In order to be able to continue execution after the running the function, the memory address of the instruction that initiated the function is stored in the memory.
- After function is executed and returns, it takes the latest value from the "stack" storing executing functions, pops it out and uses it return to the memory address which called the function.
- This process continues to the end of the program.