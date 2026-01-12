#include <stdio.h>

int main() {
    int n, i, prime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\n--- Number Classification ---\n");

    // Positive / Negative / Zero
    if (n > 0)
        printf("Positive      [✓]\n");
    if (n < 0)
        printf("Negative      [✓]\n");
    if (n == 0)
        printf("Zero          [✓]\n");

    // Even / Odd
    if (n % 2 == 0)
        printf("Even          [✓]\n");
    if (n % 2 != 0)
        printf("Odd           [✓]\n");

    // Prime Check
    if (n <= 1) {
        prime = 0;
    } else {
        for (i = 2; i <= n - 1; i++) {
            if (n % i == 0) {
                prime = 0;
                break;
            }
        }
    }

    if (prime == 1)
        printf("Prime         [✓]\n");
    if (prime == 0)
        printf("Not Prime     [✓]\n");

    return 0;
}
