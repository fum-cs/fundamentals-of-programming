#include <stdio.h>

int main(void)
{
    int a = 0, b = 5;
    int res1 = (a != 0) && (10 / a > 2); /* امن است! چون a != 0 غلط است، تقسیم بر صفر اصلاً اجرا نمی‌شود. */
    int res2 = (b == 5) || (++a > 0);    /* چون سمت چپ درست است، ++a اجرا نمی‌شود و a همچنان 0 می‌ماند! */

    printf("res1 = %d, res2 = %d, a = %d\n", res1, res2, a);
    return 0;
}
