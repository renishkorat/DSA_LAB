#include <stdio.h>

int main() {
    int num, a[10];

    printf("Enter a number: ");
    scanf("%d", &num);

    
    for (int i = 0; i < 10; i++) {
        a[i] = num * (i + 1);
    }

    // Print multiplication table
    printf("\nMultiplication Table of %d:\n", num);

    for (int i = 0; i < 10; i++) {
        printf("%d x %d = %d\n", num, i + 1, a[i]);
    }

    return 0;
}