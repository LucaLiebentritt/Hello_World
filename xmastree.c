#include <stdio.h>

int main(void) {
    for (int row = 1; row <= 5; row++) {
        for (int spaces = 0; spaces < 5 - row; spaces++)
            printf(" ");

        for (int x = 0; x < 2 * row - 1; x++)
            printf("x");

        printf("\n");
    }

    printf("   xxx\n");
    return 0;
}