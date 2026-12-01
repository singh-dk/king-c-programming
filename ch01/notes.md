# Chapter 1: Introducing C

## 1. History & Standards
* **Dennis Ritchie (1972):** Created C at Bell Labs to develop the **UNIX** operating system.
* **K&R C (1978):** The original informal standard based on Kernighan & Ritchie's book.
* **C89 / C90:** First official ANSI/ISO standard.
* **C99:** Added `//` comments, variable-length arrays, `long long`, and `_Bool`. *(King's 2nd Edition covers C89 and C99).*

## 2. Strengths of C
* **Efficiency:** Fast execution and low memory usage (close to assembly).
* **Portability:** Standardized across platforms from microcontrollers to supercomputers.
* **Power & Flexibility:** Direct access to memory addresses and hardware with minimal restrictions.
* **Standard Library:** Compact, reliable built-in functions for I/O, strings, math, and memory.
* **UNIX/Linux Integration:** Linux is written in C, allowing direct system-level programming.

## 3. Weaknesses of C
* **Error-Prone:** C trusts the programmer completely; mistakes like out-of-bounds memory access aren't blocked automatically.
* **Difficult to Understand:** Concise syntax can make dense code cryptic.
* **Difficult to Modify:** Large programs require strict organization to remain maintainable.

## 4. Best Practices (Effective Use of C)
* Use compiler flags (`gcc -Wall -Wextra -std=c99 -pedantic`) and linters (`clangd`) to catch bugs early.
* Follow consistent naming and indentation conventions.
* Write clear, readable code instead of clever one-liners.
* Stick to standard C for maximum portability.
