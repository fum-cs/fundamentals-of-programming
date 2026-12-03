#include <stdio.h>

int main(void)
{
    char name[50];
    char first_letter;

    printf("Enter your first name: ");
    scanf("%49s", name); /* آرایه name خودش آدرس خانه اول است؛ & نمی‌خواهد */

    printf("Enter your favorite letter: ");
    scanf(" %c", &first_letter); /* فاصله قبل از %c برای رد کردن Enter قبلی ضروری است */

    printf("\n--- Result ---\n");
    printf("Name: %s\n", name);
    printf("Address of name (name):     %p\n", (void *)name);
    printf("Address of name (&name[0]): %p\n", (void *)&name[0]);
    printf("Favorite letter: %c (Address: %p)\n", first_letter, (void *)&first_letter);

    return 0;
}
