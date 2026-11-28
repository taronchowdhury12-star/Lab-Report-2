#include <stdio.h>

long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main(void) {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error: Negative numbers not allowed.\n");
        return 1;
    }

    printf("\nFactorial of %d = %lld\n", n, factorial(n));

    return 0;
}
