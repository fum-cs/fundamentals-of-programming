#include <stdio.h>

int main(void)
{
    int x = 5;
    int a = x++; /* Postfix: ابتدا مقدار فعلی x (یعنی 5) در a ریخته می‌شود، سپس x می‌شود 6 */
    int b = ++x; /* Prefix: ابتدا x یک واحد زیاد می‌شود (می‌شود 7)، سپس در b ریخته می‌شود */

    printf("a = %d, b = %d, x = %d\n", a, b, x);
    return 0;
}
