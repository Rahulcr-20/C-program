#include <stdio.h>

int main() {
    int rows, i, j, space, num = 1;

    // Prompt user for the number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    // Outer loop handles the number of rows
    for (i = 1; i <= rows; i++) {

        // Inner loop 1: Prints leading spaces to form a triangle
        for (space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        // Inner loop 2: Prints continuous numbers followed by a space
        for (j = 1; j <= i; j++) {
            printf("%d ", num);
            num++; // Increment the number continuously
        }

        // Move to the next line after completing a row
        printf("\n");
    }

    return 0;
}
