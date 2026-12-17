// Online C compiler (editor)
// Write and run C online using this editor.


#include <stdio.h>

int main() {
    int a[100], n;

    printf("Enter total elements: ");
    scanf("%d", &n);

    
    for (int i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    
    printf("\nNumber Pattern:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%d ", a[j]);
        }
        printf("\n");
    }

    return 0;
}