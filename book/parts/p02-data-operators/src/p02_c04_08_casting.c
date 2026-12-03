#include <stdio.h>

int main(void)
{
    double result = 7 / 2;          /* نتیجه: 3.0 (چون هر دو عدد int هستند و تقسیم صحیح انجام می‌شود) */
    double correct = (double)7 / 2; /* نتیجه: 3.5 (ابتدا 7 به double تبدیل می‌شود، سپس تقسیم اعشاری رخ می‌دهد) */

    printf("7 / 2 = %.1f\n", result);
    printf("(double)7 / 2 = %.1f\n", correct);
    return 0;
}
