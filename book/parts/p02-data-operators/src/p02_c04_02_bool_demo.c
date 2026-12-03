#include <stdbool.h>
#include <stdio.h>

int main(void)
{
    bool isPassed = true;
    bool hasError = false;
    bool check = 25; /* هر مقدار غیرصفر به 1 (true) تبدیل می‌شود! */

    printf("%d %d %d\n", isPassed, hasError, check); /* 1 0 1 */
    return 0;
}
