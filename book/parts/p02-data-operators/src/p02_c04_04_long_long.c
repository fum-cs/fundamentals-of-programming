#include <stdio.h>

int main(void)
{
    long long population = 8000000000LL;
    long long distance = 9460730472580800LL; /* پسوند LL برای جلوگیری از سرریز مقدار ثابت */

    printf("Population: %lld\n", population);
    printf("Distance (light-year): %lld\n", distance);
    return 0;
}
