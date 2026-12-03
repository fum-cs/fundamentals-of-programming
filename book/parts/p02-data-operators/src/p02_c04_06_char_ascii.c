#include <stdio.h>

int main(void)
{
    char ch = 'A';
    printf("Char: %c | ASCII code: %d\n", ch, ch); /* Char: A | ASCII code: 65 */
    printf("Next letter: %c\n", ch + 1);            /* B */
    return 0;
}
