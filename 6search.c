#include <stdio.h>

int main() {

    int arr[100], n, i, search, index = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &search);

    for (i = 0; i < n; i++) {

        if (arr[i] == search) {
            index = i;
            break;
        }
    }

    printf("Index = %d", index);

    return 0;
}
