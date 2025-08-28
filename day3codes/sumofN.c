#include <stdio.h>

// Recursive function to calculate sum of n natural numbers
int sum(int n) {
    if (n == 0) {
        return 0;   // Base case
    }
    else {
        return n + sum(n - 1);   // Recursive step
    }
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int result = sum(n);
    printf("The sum of first %d natural numbers is: %d\n", n, result);

    return 0;
}
