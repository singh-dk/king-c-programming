# Chapter 2: C Fundamentals

## 1. General Form of a Simple Program
Every C program relies on three main building blocks:
* **Directives** (`#include <stdio.h>`, `#define PI 3.14159f`): Handled by the preprocessor before compilation; no semicolons at the end.
* **Functions** (`int main(void)`): Execution always starts at `main`.
* **Statements** (`printf(...);`, `return 0;`): Commands executed sequentially, each ending with a semicolon `;`.

## 2. Comments
* `/* C89 multi-line comment */`
* `// C99 single-line comment`

## 3. Variables, Types & Assignment
* **Declarations:** Must be declared with a type before use (`int height;`, `float profit;`). Uninitialized local variables contain random garbage values.
* **Float Constants:** Append `f` to decimal literals (`3.14f`) to treat them as `float` instead of `double`.
* **Integer Division:** Dividing two integers truncates the decimal (`5 / 9 == 0`, `960 / 166 == 5`). Use `5.0f / 9.0f` for decimal results.

## 4. Input and Output (`printf` & `scanf`)
* **`printf`:** Uses placeholders (`%d` for `int`, `%f` or `%.2f` for `float`) and requires explicit `\n` for new lines.
* **`scanf`:** Reads keyboard input and **requires `&` (address-of operator)** before variable names (`scanf("%d", &height);`).

## 5. Macros (`#define`) & Identifiers
* **Macros:** `#define SCALE_FACTOR (5.0f / 9.0f)` replaces text before compilation (wrap expressions in parentheses).
* **Identifiers:** Letters, digits, and underscores only; cannot start with a digit; case-sensitive; avoid leading/double underscores (`__`) and C keywords (`int`, `for`, `while`, `return`).
