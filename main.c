#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[256], digits[101], extra;
    if (!fgets(line, sizeof line, stdin) ||
        (!strchr(line, '\n') && !feof(stdin)) ||
        sscanf(line, "%100s %c", digits, &extra) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    int sum = 0;
    for (size_t i = 0; i < strlen(digits); i++) {
        if (!isdigit((unsigned char)digits[i])) {
            fprintf(stderr, "Invalid input\n");
            return 1;
        }
        sum += digits[i] - '0';
    }
    printf("Digit sum: %d\n", sum);
    return 0;
}
