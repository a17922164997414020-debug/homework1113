#include <stdlib.h>
#include <stdio.h>


unsigned long long int fibonacci(unsigned int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    unsigned long long int prev1 = 1;
    unsigned long long int prev2 = 0;
    unsigned long long int current = 0;
    unsigned int i;

    for (i = 2; i <= n; ++i) {
        current = prev1 + prev2;

        prev2 = prev1;
        prev1 = current;
    }

    return current;
}

int main(void) {
    int n;
    scanf("%d",&n);
    fibonacci(n);
    printf("F(%d): %llu\n",n, fibonacci(n));

    return 0;
}