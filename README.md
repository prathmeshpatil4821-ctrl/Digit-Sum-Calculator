# Digit Sum Calculator

Enter one nonnegative decimal integer (1–100 digits). Read it as text to avoid integer overflow, validate every digit and add its numeric value.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic main.c -o digit_sum
printf '%s\n' '5832' | ./digit_sum
```

Expected output:

```text
Digit sum: 18
```

Original beginner console practice program.
