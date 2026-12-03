#include <stdio.h>

int main(void)
{
    int a = 13;       /* بدون پیشوند -> ده‌دهی */
    int b = 0xD;      /* پیشوند 0x یا 0X -> هگزادسیمال (حروف کوچک و بزرگ فرقی ندارند) */
    int c = 015;      /* پیشوند 0 -> هشت‌هشتی (Octal) */
    int d = 0b1101;   /* پیشوند 0b -> دودویی (استاندارد C23 و افزونه‌ی رایج GCC/Clang) */

    printf("%d %d %d %d\n", a, b, c, d);         /* خروجی: 13 13 13 13 */
    printf("Hex: %x | Upper: %X | With prefix: %#x\n", 255, 255, 255); /* ff | FF | 0xff */
    printf("Octal: %o | With prefix: %#o\n", 13, 13);                   /* 15 | 015 */
    return 0;
}
