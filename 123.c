#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 3; i++) {

        // Print spaces
        for (j = 1; j <= 3 - i; j++) {
            printf(" ");
        }

        // Print descending numbers
        for (j = i; j >= 1; j--) {
            printf("%d", j);
        }

        // Print ascending numbers
        for (j = 2; j <= i; j++) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
