#include <stdio.h>

int main() {
    int num, temp, digit;
    int sumOfDigits = 0;
    int reverseOfSum = 0;

    // Prompt user for input
    printf("Enter an integer to check: ");
    scanf("%d", &num);

    temp = num;

    // Step 1: Calculate the sum of the digits
    while (temp > 0) {
        sumOfDigits += temp % 10;
        temp = temp / 10;
    }

    temp = sumOfDigits;

    // Step 2: Reverse the sum of the digits
    while (temp > 0) {
        reverseOfSum = (reverseOfSum * 10) + (temp % 10);
        temp = temp / 10;
    }

    // Step 3: Check if product matches the original number
    if ((sumOfDigits * reverseOfSum) == num) {
        printf("%d is a Magic Number!\n", num);
    } else {
        printf("%d is NOT a Magic Number.\n", num);
    }

    return 0;
}
