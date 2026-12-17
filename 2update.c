#include <stdio.h>

int main() {
    int arr[100], n, i, position, value;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter position to update: ");
    scanf("%d", &position);

    printf("Enter new value: ");
    scanf("%d", &value);

    if (position >= 1 && position <= n) {
        arr[position - 1] = value;

        printf("Updated array: ");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    } else {
        printf("Invalid position!");
    }

    return 0;
}
// -1