#include <stdio.h>

int main() {
    int num, lastDigit;
    int sum = 0;
    int product = 1;

    // Prompt user for input
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Process each digit of the number
    while (num > 0) {
        lastDigit = num % 10;     // Extract the last digit
        sum += lastDigit;         // Add digit to sum
        product *= lastDigit;     // Multiply digit to product
        num = num / 10;           // Remove the last digit
    }

    // Check if it is a spy number
    if (sum == product) {
        printf("Its is a Spy Number.");
    } else {
        printf("Its is NOT a Spy Number.");
    }



}
