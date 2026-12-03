#include <stdio.h>

int main(void)
{
    unsigned int a = 5; /* 0101 */
    unsigned int b = 3; /* 0011 */

    printf("%u\n", a & b);  /* 1  -> 0001 */
    printf("%u\n", a | b);  /* 7  -> 0111 */
    printf("%u\n", a ^ b);  /* 6  -> 0110 */
    printf("%u\n", a << 1); /* 10 -> 1010 (ضرب در ۲) */
    printf("%u\n", a >> 1); /* 2  -> 0010 (تقسیم صحیح بر ۲) */
    return 0;
}
