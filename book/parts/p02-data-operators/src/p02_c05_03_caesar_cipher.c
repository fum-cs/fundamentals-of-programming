#include <stdio.h>

int main(void)
{
    char letter = 'A';
    int shift = 3;

    char encrypted = letter + shift; /* 'A' (65) + 3 = 'D' (68) */
    printf("Encrypted: %c\n", encrypted); /* چاپ می‌کند: D */

    return 0;
}
