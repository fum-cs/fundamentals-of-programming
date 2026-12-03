#include <stdio.h>

int main(void)
{
    double x = 0.1 + 0.2;
    printf("%.17f\n", x); /* خروجی نزدیک به 0.30000000000000004 */
    return 0;
}
