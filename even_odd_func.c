#include <stdio.h> // Standard input/output library

// Returns 0 if 'n' is even, and 1 if 'n' is odd
int check_even_odd(int n) {
    if (n % 2 == 0) {
        return 0; // Even number
    } else {
        return 1; // Odd number (works for negative odd numbers too)
    }
}

int main(void) {
    int number;
    int result;

    // Read an integer from the user
    printf("Enter a number: ");
    scanf("%d", &number);

    // Call the function and store the returned value (0 or 1)
    result = check_even_odd(number);

    printf("Result: %d\n", result);

    return 0;
}
