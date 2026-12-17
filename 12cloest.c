#include <stdio.h>

int main() {
    int a[100], n, num;
    int closest, diff, minDiff;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Enter number to find closest: ");
    scanf("%d", &num);

    closest = a[0];

    minDiff = num - a[0];

    if (minDiff < 0) {
        minDiff = -minDiff;
    }

    for (int i = 1; i < n; i++) {

        diff = num - a[i];

        if (diff < 0) {
            diff = -diff;
        }

        if (diff < minDiff) {
            minDiff = diff;
            closest = a[i];
        }
    }

    printf("Closest number is: %d\n", closest);

    return 0;
}