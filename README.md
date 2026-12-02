*This project has been created as part of the 42 curriculum by halin, gcerto-m.*

# Description

**push_swap** is a sorting project that uses two stacks and a restricted set of operations.

- **Stack A** contains the integers passed as arguments.
- **Stack B** is initially empty.
- The goal is to sort stack A in ascending order with the smallest possible number of operations.

The allowed operations are:

- `sa`, `sb`, `ss`: swap the first two elements.
- `pa`, `pb`: push an element to the other stack.
- `ra`, `rb`, `rr`: rotate a stack upward.
- `rra`, `rrb`, `rrr`: rotate a stack downward.

An operation is printed for every valid move. Invalid arguments must produce an error.

# Instructions

## Compilation

From the root of the repository, run:

```bash
make
make clean  # Removes object files
make fclean # Removes object files and the executable
make re     # Recompiles the project
```

## Usage

Pass the integers as separate arguments:
`./push_swap 2 1 3 6 5 8`
Or pass them as a single quoted argument:
`./push_swap "2 1 3 6 5 8"`
The program prints one operation per line. The result must leave all values in ascending order in stack A and leave stack B empty.

## Validation

The program must reject:

- Non-numeric arguments.
- Integer values outside the int range.
- Duplicate values.
- Invalidly formatted arguments.
- Missing arguments.

Invalid input must return Error to the standard error output and exit with a non-zero status.

The program must not print any operation if the stack is already sorted or if the input contains no values.

# Resources

- Visual Studio Code
- ...

## AI Usage

AI assistance was used to organize the README and improve its documentation. The project implementation, algorithmic decisions, debugging, and validation were performed by the project authors.