#include <stdio.h>

// Function to calculate the sum of the squares of digits
int get_sum_of_squares(int num) {
    int sum = 0;
    while (num > 0) {
        int digit = num % 10;
        sum += digit * digit;
        num /= 10;
    }
    return sum;
}

int main() {
    int number, result;

    // Prompt user for input
    printf("Enter a positive integer: ");
    if (scanf("%d", &number) != 1 || number <= 0) {
        printf("Please enter a valid positive integer.\n");
        return 1;
    }

    result = number;

    // All unhappy numbers eventually fall into a cycle containing the number 4
    while (result != 1 && result != 4) {
        result = get_sum_of_squares(result);
    }

    // Print final verdict
    if (result == 1) {
        printf("%d is a Happy Number!\n", number);
    } else {
        printf("%d is not a Happy Number.\n", number);
    }

    return 0;
}
