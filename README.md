*This project has been created as part of the 42 curriculum by halin, gcerto-m.*

# Description

**push_swap** is a sorting project that uses two stacks and a restricted set of operations.

- **Stack A** contains the integers passed as arguments.
- **Stack B** is initially empty.
- The goal is to sort stack A in ascending order with the smallest possible number of operations.

The allowed operations are:

| Operation | Description |
|-----------|-------------|
| **Swap** |
| `sa` | Swap the first two elements in Stack A |
| `sb` | Swap the first two elements in Stack B |
| `ss` | Swap the first two elements in Stack A and Stack B at the same time. |
| **Push** |
| `pa` | Push the top element from Stack B to Stack A |
| `pb` | Push the top element from Stack A to Stack B |
| **Rotate** |
| `ra` | Shift up all elements of Stack A by one |
| `rb` | Shift up all elements of Stack B by one |
| `rr` | Shift up all elements of Stack A and Stack B by one |
| **Reverse Rotate** |
| `rra` | Shift down all elements of Stack A by one |
| `rrb` | Shift down all elements of Stack B by one |
| `rrr` | Shift down all elements of Stack A and Stack B by one |

An operation is printed for every valid move. Invalid arguments produce an error.

## Algorithm Choices

Algorithms implemented for each of the time complexities.

<!-- LaTeX Equations -->
#### $O(n^2)$

- Insertion Sort

#### $O(n\sqrt{n})$

- Bucket Sort

#### $O(n\log{n})$

- LSD Radix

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
- Deepseek
-

## AI Usage

- README.md creation and organiztion.
- Research about the algorithms.
- Bug search.
