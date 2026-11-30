#include <stdio.h>

int main()
{
    printf("Printf\n");

    for (int number = 1; number <= 20; number++)
    {
        printf("%03d\n", number);
    }

    for (int number = 100; number <= 102; number++)
    {
        printf("%03d\n", number);
    }

    return 0;
}
