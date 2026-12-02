#include <stdio.h>

int main(void)
{
    int i,x,y;
    printf("x eingeben: ");
    scanf("%d", &x);
    printf("y eingeben: ");
    scanf("%d", &y);
    for (i = x; i <= y; i++)
    {
        printf("%d\n", i);
    }
    for (i = y; i >= x; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}