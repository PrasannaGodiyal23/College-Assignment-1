#include <stdio.h>

int main() {
    int number, reversed = 0, digit;

    // Prompt user for input
    printf("Enter a 3-digit number: ");
    scanf("%d", &number);

    // Validate input (check if it's a 3-digit number)
    if (number >= 100 && number <= 999) {
        // Extract digits and build reversed number
        while (number > 0) {
            digit = number % 10;          // Get last digit
            reversed = reversed * 10 + digit; // Build reversed number
            number = number / 10;         // Remove last digit
        }

        // Output the reversed number
        printf("Reversed number: %d\n", reversed);
    } else {
        printf("Error: Please enter a valid 3-digit number (100-999).\n");
    }

    return 0;
}
