*This project has been created as part of the 42 curriculum by halin, gcerto-m.*

# Description

**push_swap** is a sorting project that uses two stacks and a restricted set of operations.
The goal of this project is to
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

# Instructions

## Available Commands

```bash
make
make push_swap
make all
make norm
make leaks
make test
make fclean
make clean
make fclean
make re
```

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
The program prints one operation per line. The result must leave all values in ascending order in stack A and leave stack B empty. Below are the four different modes to choose from:

### Correctness check — all four modes
```bash
./push_swap --simple 3 1 2 | ./checker 3 1 2     # OK
./push_swap --medium 3 1 2 | ./checker 3 1 2     # OK
./push_swap --complex 3 1 2 | ./checker 3 1 2    # OK
./push_swap --adaptive 3 1 2 | ./checker 3 1 2   # OK
```

among which, adaptive mode is the default mode if no flag is choosen

### for generating larger random args
```bash
./push_swap $(shuf -i 0-9999 -n 100) | wc -l     # must be < 2000
./push_swap $(shuf -i 0-9999 -n 500) | wc -l     # must be < 12000
```

### with benchmark sending to stderr
```bash
./push_swap --bench 4 67 3 87 23 2> bench.txt | ./checker 4 67 3 87 23
```
2> bench.txt sends stderr → file

bench.txt contains the metrics

### using variables to store args
```bash
ARG="4 67 3 87 23"; ./push_swap --bench --adaptive $ARG 2> bench.txt | ./checker_linux $ARG
```

## Validation

The program must reject:

- Non-numeric arguments.
- Integer values outside the int range.
- Duplicate values.
- Invalidly formatted arguments.
- Missing arguments.

Invalid input must return Error to the standard error output and exit with a non-zero status.

The program must not print any operation if the stack is already sorted or if the input contains no values.

# Technical choice

## Chosen Algorithms

Algorithms implemented for each of the time complexities.

<!-- LaTeX Equations -->
### $O(n^2)$

 Selection Sort
* the choice of selection sort is to be able to adapt to the smaller set of numbers better. and the operation complexity within the framework of 11 operations in this project is less than, for example, insertion, which requires more fragmented rotation and two-direction push.

* to sort the small set better, a small set of 3 numbers with 12 permutations are considered outside of the main architecture of selection sort.

### $O(n\sqrt{n})$

Bucket Sort 

*bucket sort is able to devide numbers into different sets for sorting, increasing the efficiency by ranging pre-groups similar values together, minimizing the distance between elements when pushing them back in sorted order to Stack A.

### $O(n\log{n})$

Binary LSD Radix - Chosen because of it's performing on the binary, which allows the larger batch of numbers being able to handled more efficently. Plus, radix also avoids rotation moves compared to the other algorithm.

## choice of size threshold for adaptive mode

based on the several tests being run through the modes, here is the comparison.
| size | simple | medium | complex |   |
|------|--------|--------|---------|---|
| 30   | 275    | 300    | 441     |   |
| 35   | 307    | 361    | 531     |   |
| 40   | 488    | 373    | 603     |   |
| 90   | 2639   | 1522   | 1483    |   |

35 can be roughly drawn as the breaking point optimizing medium sort;
90 can be roughly drawn as the breaking point optimizing complex sort;

# Task Asignment

| Area | Responsible |
|------|-------------|
| Complex Algorithm | gcerto-m |
| Medium Algorithm | halin |
| Simple Algorithm | halin |
| Push Functions | gcerto-m |
| Swap Functions | gcerto-m |
| Rotate Functions | halin |
| Stack struct | gcerto-m |
| Disorder / Adapative | halin |
| Benchmark Mode | halin |
| Argument Parsing | gcerto-m |
| Readme | both |
| Libft Origin | both (mixed functions) |
| Printf Origin | halin |
| Makefile | both |



# Resources

- Visual Studio Code
- Deepseek
-

## AI Usage

- README.md creation and organiztion.
- Research about the algorithms.
- Bug search.
- Code refactoring suggestions.


