*This project has been created as part of the 42 curriculum by halin*

# Description
**ft_printf** is a custom C implementation of the standard C library function `printf()`. It formats and prints data to the standard output (`stdout`) based on a format string and a number of arguments.
## Goal
The main objective is to learn how to handle **variadic functions** in C (`va_start`, `va_arg`, `va_copy`, `va_end`) and build a string-formatting parser
## Brief overview
`ft_printf` parses a format string character by character. When it encounters a `%` specifier, it extracts the corresponding argument from the `va_list`, formats it according to the conversion rules, and writes it to file descriptor `1` while tracking the total number of printed characters.
* **Supported Conversions:** `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`, and `%%`.
* **Return Value:** Returns the total number of characters printed, or `-1` if a write error occurs.

# Instructions
## compilation
```bash
cc -Wall -Wextra -Werror *.c
```
Makefile rules: `make`, `make clean`, `make fclean`, `make re`
## installation
please use git clone to get the files.










but you are not gonna get it anyway, (cause it is 42 innernet). So I am not gonna put the link.
## execution
* Run the compiled program
```bash
./a.out
```

# resources
* Linux Manual Pages 
* Norminette
## ai usage
AI assistance was used for:
1. Understanding concepts
2. Debugging
3. Discuss about edge cases
# usage examples
```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello %s! Hex: %x | Decimal: %d | Percent: %%\n", "42", 255, -42);
    ft_printf("Total characters printed: %d\n", count);
    return (0);
}
```

```text
expected output: 
Hello 42! Hex: ff | Decimal: -42 | Percent: %
Total characters printed: 47
```