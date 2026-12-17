#include <stdio.h>

int main() {
    int a[100], n, pos, i, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter positions to rotate: ");
    scanf("%d", &pos);

    pos = pos % n;

    for (i = 0; i < pos; i++) {
        temp = a[0];

        for (int j = 0; j < n - 1; j++) {
            a[j] = a[j + 1];
        }

        a[n - 1] = temp;
    }

    printf("Array after left rotation:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}