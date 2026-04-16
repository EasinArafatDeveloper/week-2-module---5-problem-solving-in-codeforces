#include <stdio.h>

int main()
{

    char a;
    scanf("%c", &a);

    if (a >= 65 && a <= 90)
    {
        char b = a + 32;
        printf("%c", b);
    }
    else if (a >= 97 && a <= 122)
    {
        char b = a - 32;
        printf("%c", b);
    }

    return 0;
}